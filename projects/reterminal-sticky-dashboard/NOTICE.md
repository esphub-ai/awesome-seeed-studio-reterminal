# Notice

This project builds the official reTerminal Sticky Dashboard Demo from Seeed Studio without copying its source into this repository. CMake downloads the pinned upstream archive at build time and checks its SHA-256.

- Upstream: https://github.com/Seeed-Projects/OSHW-reTerminal-Sticky
- Commit: `53b67d8536bb187f5a456912ef1a6912155e01d3`
- Paths: `examples/esp-idf/dashboard` (application) and `examples/esp-idf/components` (shared `seeed_epaper`, `gt911`, `bq27220`, `pcf8563`, `button` and `debug_logging` components)
- Archive SHA-256: `30e77441a133eeb03c6c3e1237da9e51cb0cd8ec9ec05d6970a4e9737cee3453`

## Licenses

- Original Seeed Studio software: MIT License, Copyright (c) 2026 Seeed Studio. See `LICENSE` in the upstream repository.
- The bundled Espressif `button` component (from espressif/esp-iot-solution) keeps its Apache-2.0 license, copyright notices and the local patch record in `examples/esp-idf/components/button/`.
- `espressif/cmake_utilities` 0.5.3 comes from the ESP Component Registry under its own license.

## Changes for EspHub

No upstream file is modified. The EspHub build:

- compiles upstream `main.cpp` with `app_main=sticky_dashboard_main` and calls it from `main.cpp` here after `eh_agent_start()` and `eh_manage_wifi()`;
- uses the EspHub partition table and bootloader instead of the upstream `CONFIG_PARTITION_TABLE_SINGLE_APP_LARGE` layout;
- keeps the upstream console, PSRAM and FreeRTOS settings in `sdkconfig.defaults`.

Pin assignments come from upstream `examples/esp-idf/dashboard/main/pin_config.h` and the official schematic `hardware/schematics/reTerminal_Sticky_Schematic_diagram_260609.pdf`.
