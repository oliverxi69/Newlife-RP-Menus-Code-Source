# 666Group.exe — KeyAuth login bypass By Conexion 

## 1. The authenticated-flag gate

- **Object byte +0x203 (515) = "authenticated".** Set to 1 only by the login-success handler
  `sub_140004A60` (`*(obj+515)=1` at VA 0x1400050xx) and cleared to 0 by the recheck worker
  `sub_140004E00` on a failed `check` (`*(obj+515)=0`, "session expired"). Sibling's +0x1E3 == this +0x203.
- **Per-frame gate.** The main loop `sub_140020BF0` keeps a per-frame copy of that byte in a
  stack slot (`var_1D4D`, frame +0x513 = struct +0x203). It is read at 3 sites and fed to the
  login-vs-menu branch and the feature-enable logic:
  - 0x14002182E `movzx edi,[var_1D4D]` → stored to v177 → `test r12b,r12b; jz login` at **0x140024598**
    (`0F 84 B9 00 00 00`, jumps to the `##jayson_login` window `sub_1400096D0`; fall-through draws the menu `sub_14000D670`).
  - 0x140022410 `movzx eax,[var_1D4D]` and 0x1400227D5 `movzx eax,[var_1D4D]` — re-reads gating feature toggles / INSERT key.
- **Session recheck / re-lock.** `sub_14001E510` (called each frame by the main loop) reads the
  real +0x203, and if authenticated and past the 60 000 ms deadline (+0x208) with recheck-flag +0x205 clear,
  spawns a worker thread (`sub_14008B634`→`sub_140002390`→`sub_140004E00`→`check sub_140007700`→WinHTTP).
  That worker is the only thing that clears +0x203 after login.
  - 0x14001E52F `movzx r8d,[rbx+203h]` / 0x14001E537 `test` / 0x14001E53A `jz`
  - 0x14001E552 `cmp r9,[rbx+208h]` / **0x14001E555 `jb loc_14001E5C7`** (`72 70`) = "deadline not reached, skip".

## 2. Byte patches (666Group_vmtest.exe) — 22 bytes, 4 sites

| File off | VA | Orig | Patched | Meaning |
|---|---|---|---|---|
| 0x20C2E | 0x14002182E | `0F B6 BD 13 05 00 00` | `BF 01 00 00 00 90 90` | `movzx edi,[auth]` → `mov edi,1; nop; nop` — force authenticated (drives login/menu gate) |
| 0x21810 | 0x140022410 | `0F B6 85 13 05 00 00` | `B8 01 00 00 00 90 90` | `movzx eax,[auth]` → `mov eax,1; nop; nop` — force authenticated (feature re-read) |
| 0x21BD5 | 0x1400227D5 | `0F B6 85 13 05 00 00` | `B8 01 00 00 00 90 90` | `movzx eax,[auth]` → `mov eax,1; nop; nop` — force authenticated (feature re-read) |
| 0x1D955 | 0x14001E555 | `72 70` | `EB 70` | recheck scheduler `jb` → `jmp short` — never spawn the session-recheck thread (no network, no re-lock) |

Mirrors the sibling nlrp_imgui.exe fix: (A) force the per-frame flag read to 1; (B) turn the
`jb` that schedules the recheck into an unconditional skip.

## 3. Static verification 

- Patched-file readback (IDA) at each site: `mov edi,1;nop;nop`, `mov eax,1;nop;nop` (×2),
  `jmp short loc_14001E5C7`.
- **Re-decompile of `sub_140020BF0` after patching: the login-window call `sub_1400096D0`
  is gone from the pseudocode** — Hex-Rays proved the auth branch is now constant-true and the
  login window is dead code; only the menu draw `sub_14000D670` remains.
- **Re-decompile of `sub_14001E510`: control returns right after the deadline compare; the
  `CreateThread` (`sub_14008B634`) path is unreachable** — recheck worker never created.
- `cmp -l` vs original: exactly 22 differing bytes, all inside the 4 sites above; file size
  unchanged (2 718 720). No other byte changed.

## 4. Feature independence & integrity

- **No PE self-checksum.** Imports contain NO `CheckSumMappedFile` / `MapFileAndCheckSum`.
  The only hashing APIs are `BCryptCreateHash/HashData/FinishHash` — used solely to build the
  HWID (MachineGuid + ComputerName); the auth path does **not** hash its own `.text`. Patching
  bytes will not trip any integrity check.
- **Features need no live session.** `sub_140015520` (WinHTTP) is called only by `check`/`init`/`login`,
  which are reached only from the two auth thread-entries and the scheduler. Recursive call-graph
  (depth 6) of all feature functions — attach, ESP, aimbot, triggerbot, rapid fire, silent aim,
  speedhack, god mode, teleport (start+step), flyhack, skin changer, skin shellcode injector —

