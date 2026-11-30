# awesome-seeed-studio-reterminal

EspHub projects and firmware examples for the **Seeed Studio reTerminal E** series (`seeed-studio/reterminal-e1001`, `seeed-studio/reterminal-e1002`, `seeed-studio/reterminal-e1003`, `seeed-studio/reterminal-e1004`).

## Supported Boards

| Board ID | Model | SoC | Flash | PSRAM |
|---|---|---|---|---|
| `seeed-studio/reterminal-e1001` | Seeed Studio reTerminal E1001 | `esp32s3` | 32 MB (Quad) | Octal |
| `seeed-studio/reterminal-e1002` | Seeed Studio reTerminal E1002 | `esp32s3` | 32 MB (Quad) | Octal |
| `seeed-studio/reterminal-e1003` | Seeed Studio reTerminal E1003 | `esp32s3` | 32 MB (Quad) | Octal |
| `seeed-studio/reterminal-e1004` | Seeed Studio reTerminal E1004 | `esp32s3` | 32 MB (Quad) | Octal |

## Projects (0)

No native ESP-IDF projects yet. Arduino and UiFlow example ports are not carried in this repository; projects added here are native ESP-IDF apps that pull upstream code through FetchContent with minimal patches.

| Slug | Name | Boards | EspHub Project ID |
|---|---|---|---|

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

For an in-app **Return to EspHub Bootloader** action, include `eh_agent.h` and call `eh_enter_bootloader()` after `eh_agent_start()` succeeds. The device restarts on success. If the call returns an error, report it in the application.
