# nlrp_imgui.exe — KeyAuth bypass By Conexion

Image base 0x140000000. x64. Patched copy: `nlrp_imgui_vmtest.exe` (same size, 1,342,976 bytes).

## The gate

The KeyAuth object has a byte "authenticated" flag at **offset +0x1E3 (483)**. State bytes:
- +0x1E3 (483) = authenticated (1 = logged in)
- +0x1E4 (484) = login-in-progress
- +0x1E5 (485) = session-recheck-in-progress
- +0x1E8 (488) = qword, next 60s recheck deadline (GetTickCount64 + 60000)

Who writes +483:
- `sub_140004570` (login-result handler, VA 0x140004570) sets `+483 = 1` ONLY on a successful
  network login (decompile line 3102, `LABEL_22`). Offline this path is never taken.
- `sub_140004910` (session-recheck result, VA 0x140004910 / foff 0x3D56 `xchg al,[rcx+1E3h]`,
  al=0) clears `+483 = 0` when the 60s recheck says "session expired".

Who reads +483 for the UI (the actual login-vs-menu decision), in the main loop `sub_140016DE0`:
- Each frame, after the auth tick, it caches the flag: VA 0x1400177D2 / **foff 0x16BD2**
  `movzx eax, byte ptr [rbp+653h]` (rbp+653h == object+0x1E3) → stored to the stack var the
  decompile calls `v87`.
- The render branch at VA 0x140018B56: `cmp byte ptr [rsp+62h], 0 ; jz 0x140018BE8`. If the
  cached flag is 0 it jumps to draw the login window (`sub_140007E20`, VA 0x140018BEF). Non-zero
  falls through to draw the cheat overlay/menu (`sub_1400096F0`, and the INSERT-toggled panel
  `sub_14000A3F0`).

The 60s recheck is scheduled in the per-frame auth tick `sub_140015DB0` (VA 0x140015DB0). It
reads +483 first (VA 0x140015DF0) and returns immediately if it is 0, so offline — where +483
never becomes 1 — the recheck thread is never even spawned and nothing hits the network.

## The patches (2, both in the auth gate only — no feature logic touched)

### Patch A (essential) — force the UI's cached auth flag to 1
- File offset: **0x16BD2**
- Original: `0F B6 85 53 06 00 00`  (`movzx eax, byte ptr [rbp+653h]`)
- Patched:  `B8 01 00 00 00 90 90`  (`mov eax, 1 ; nop ; nop`)
- Why: `v87` is re-loaded from +483 every frame and drives the login-vs-menu branch and the
  INSERT toggle. Forcing eax=1 makes the loop always treat the user as authenticated, so the
  menu/overlay draws and the login window is never shown — regardless of the real +483 value.
  Because it is forced every frame, no transient clear can re-lock the UI.

### Patch B (belt-and-suspenders) — never spawn the 60s session recheck
- File offset: **0x15218**
- Original: `72` (`jb 0x140015E8E`, part of `72 74`)
- Patched:  `EB` (`jmp 0x140015E8E`)
- Why: inside `sub_140015DB0`, once flow reaches the recheck-schedule block it now always jumps
  straight to the function's return, so the recheck worker thread (`sub_140002190` ->
  `sub_140004910`) is never created. This removes the only path that does the periodic network
  call and the only path that clears +483 / prints "session expired". Offline this block is
  normally unreachable anyway (real +483 stays 0), so this only matters if a stale `keyauth.sav`
  auto-login ever set +483 = 1; it then guarantees no relock.
