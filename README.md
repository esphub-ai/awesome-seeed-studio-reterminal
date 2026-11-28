# awesome-seeed-studio-reterminal

EspHub projects and firmware examples for the **Seeed Studio reTerminal E** series (`seeed-studio/reterminal-e1001`, `seeed-studio/reterminal-e1002`, `seeed-studio/reterminal-e1003`, `seeed-studio/reterminal-e1004`).

## Supported Boards

| Board ID | Model | SoC | Flash | PSRAM |
|---|---|---|---|---|
| `seeed-studio/reterminal-e1001` | Seeed Studio reTerminal E1001 | `esp32s3` | 32 MB (Quad) | Octal |
| `seeed-studio/reterminal-e1002` | Seeed Studio reTerminal E1002 | `esp32s3` | 32 MB (Quad) | Octal |
| `seeed-studio/reterminal-e1003` | Seeed Studio reTerminal E1003 | `esp32s3` | 32 MB (Quad) | Octal |
| `seeed-studio/reterminal-e1004` | Seeed Studio reTerminal E1004 | `esp32s3` | 32 MB (Quad) | Octal |

## Projects

| Slug | Name | Boards | EspHub Project ID |
|---|---|---|---|
| `blink` | reTerminal E1001 / E1002 Blink | `seeed-studio/reterminal-e1001`, `seeed-studio/reterminal-e1002` | `b512bf5b-654e-461f-a80f-9800f1eb0ca6` |
| `reterminal-e1003-blink` | reTerminal E1003 Blink | `seeed-studio/reterminal-e1003` | `302b1f00-b887-4370-ae0e-2dda247d0347` |
| `reterminal-e1004-blink` | reTerminal E1004 Blink | `seeed-studio/reterminal-e1004` | `8e64dd77-bee3-4958-a493-dc8ee53ffe08` |

## Local Validation & Build

```bash
npm run validate
npm test
python3 scripts/build.py --all --out dist
```
