# NLRP ImGui

[Back to comparison](../README.md)

NLRP ImGui uses a five-item sidebar and a full-height status column. The white flame icon appears at the top of the sidebar and beside the NLRP label. A visibility counter sits at the far right of the header.


![NLRP ImGui menu](./preview.png)

## Visible features

| Section | What the preview shows |
| --- | --- |
| Aimbot | Checkboxes labeled rage body lock and chest lock, plus sensitivity, smoothing, aim field of view, and chest height |
| Triggerbot | A separate panel with a Mouse4 label and a trigger radius slider |
| Status | View matrix status, field-of-view reading, player count, local ID, and pool information |
| Sidebar | Aimbot, Visuals, Misc, Colors, and Config |
| Header and footer | Visible-player counter, flame icon, NLRP label, and online status text |

## How the preview was matched

The labels **View matrix** and **FOV read** appear together in the right column. Both strings occur in the executable and the C listing. The phrase **rage body lock** also appears in both menus' files, so that phrase alone cannot distinguish the two.

The preview has no separate Silent aim panel or Skin entry. This observation applies only to the interface shown.

## File record

| Item | Value |
| --- | --- |
| Archive folder | `newbies/nlrp imgui/` |
| Examined executable | `nlrp_imgui.exe` |
| File size | 1,342,976 bytes |
| Compared listing | `nlrp_imgui.exe_full.c` |
| SHA-256 of the executable | `7fb4d0b7a54aca9e9259c4af7a92786606d9b97662636fb4e67d870aebe996ce` |

