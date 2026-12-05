# awesome-seeed-studio-reterminal

EspHub projects and firmware examples for the **Seeed Studio reTerminal E** series (`seeed-studio/reterminal-e1001`, `seeed-studio/reterminal-e1002`, `seeed-studio/reterminal-e1003`, `seeed-studio/reterminal-e1004`) and the **Seeed Studio reTerminal Sticky** (`seeed-studio/reterminal-sticky`).

## On EspHub

[EspHub](https://esphub.ai) gives coding agents such as Claude Code, Codex, and Cursor MCP tools to build, wirelessly OTA-flash, roll back, and remotely access ESP32 boards. The projects in this repository are published to the EspHub catalog and can be installed over the air.

- **Board pages:** [Seeed Studio reTerminal E1001](https://esphub.ai/boards/seeed-studio/reterminal-e1001) · [Seeed Studio reTerminal E1002](https://esphub.ai/boards/seeed-studio/reterminal-e1002) · [Seeed Studio reTerminal E1003](https://esphub.ai/boards/seeed-studio/reterminal-e1003) · [Seeed Studio reTerminal E1004](https://esphub.ai/boards/seeed-studio/reterminal-e1004) · [Seeed Studio reTerminal Sticky](https://esphub.ai/boards/seeed-studio/reterminal-sticky)
- **Project pages:** [reTerminal Sticky Dashboard Demo](https://esphub.ai/projects/reterminal-sticky-dashboard-demo) · [TRMNL E-Ink Dashboard](https://esphub.ai/projects/trmnl-e-ink-dashboard)
- **Compare:** [ESP32-S3 boards with display](https://esphub.ai/boards/best/esp32-s3-display) · [ESP32 e-paper boards](https://esphub.ai/boards/best/esp32-epaper) · [Battery-powered ESP32 boards](https://esphub.ai/boards/best/esp32-battery)
- **Browse:** [All Seeed Studio boards](https://esphub.ai/boards/seeed-studio) · [All ESP32 boards](https://esphub.ai/boards) · [All projects](https://esphub.ai/projects)

## Supported Boards

| Board ID | Model | SoC | Flash | PSRAM |
|---|---|---|---|---|
| `seeed-studio/reterminal-e1001` | Seeed Studio reTerminal E1001 | `esp32s3` | 32 MB (Quad) | Octal |
| `seeed-studio/reterminal-e1002` | Seeed Studio reTerminal E1002 | `esp32s3` | 32 MB (Quad) | Octal |
| `seeed-studio/reterminal-e1003` | Seeed Studio reTerminal E1003 | `esp32s3` | 32 MB (Quad) | Octal |
| `seeed-studio/reterminal-e1004` | Seeed Studio reTerminal E1004 | `esp32s3` | 32 MB (Quad) | Octal |
| `seeed-studio/reterminal-sticky` | Seeed Studio reTerminal Sticky | `esp32s3` | 32 MB (Quad) | Octal |

## Projects (2)

| Slug | Name | Boards | EspHub Project ID |
|---|---|---|---|
| `reterminal-sticky-dashboard` | reTerminal Sticky Dashboard Demo | `seeed-studio/reterminal-sticky` | `eb176afd-2ff6-422a-b97a-f3381a3f2b4a` |
| `trmnl` | TRMNL for reTerminal E | `seeed-studio/reterminal-e1001`, `seeed-studio/reterminal-e1002`, `seeed-studio/reterminal-e1003`, `seeed-studio/reterminal-e1004` | `d34ceb54-1c6d-4e9b-becb-fb2d37a7a627` |

## Local Validation & Build

```bash
npm run validate
npm test
python3 scripts/build.py --all --out dist
```

## Return to EspHub Bootloader

Hold the listed button while powering on the board. Keep it pressed until the application samples it at startup.

| Board | Button |
|---|---|
| `seeed-studio/reterminal-e1001` | KEY1 |
| `seeed-studio/reterminal-e1002` | KEY1 |
| `seeed-studio/reterminal-e1003` | KEY1 |
| `seeed-studio/reterminal-e1004` | KEY0 |
| `seeed-studio/reterminal-sticky` | UP (GPIO5); press Reset while holding UP. On battery, also hold AI to power on. |

For an in-app **Return to EspHub Bootloader** action, include `eh_agent.h` and call `eh_enter_bootloader()` after `eh_agent_start()` succeeds. The device restarts on success. If the call returns an error, report it in the application.
