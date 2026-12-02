# Third-Party Notices

This project builds and distributes a firmware image derived from `usetrmnl/trmnl-firmware`, which is licensed under the **GNU General Public License v3.0 (GPL-3.0)**. See [`GPL-3.0.txt`](./GPL-3.0.txt) for the full license text.

## Upstream Firmware

- **Repository**: https://github.com/usetrmnl/trmnl-firmware
- **Pinned Commit**: `d74505441376f5082b054e3e1ec1b42b80e20b08`
- **License**: GPL-3.0
- **Port modifications**: Minimal EspHub integration patch in [`trmnl_core/esphub.patch`](./trmnl_core/esphub.patch) (EspHub SDK `eh_wifi_list()` / `eh_wifi_add()` / `eh_wifi_remove()` synchronization, LittleFS mount on the `"data"` partition, and disabling upstream self-OTA in favor of EspHub Bootloader).

## Pinned Dependencies

| Component | Source / Version | License |
|---|---|---|
| `espressif/arduino-esp32` | `3.3.13` (ESP-IDF managed component) | LGPL-2.1 |
| `bblanchon/ArduinoJson` | `733bc4ee82630c88c0a619a883cd3a206efae977` (v7.4.2) | MIT |
| `bitbank2/PNGdec` | `9a9c585fd39d148c5517597b02ce490e0fdb1bb4` (1.1.6) | Apache-2.0 |
| `bitbank2/JPEGDEC` | `ae9705abeeebd057c3d0a50c1e58bdec532c76c6` (1.8.4) | Apache-2.0 |
| `bitbank2/BitBang_I2C` | `8f65ef78751fe8e1707e47e84d3ac9b25ee6a18b` (2.2.2) | Apache-2.0 |
| `bitbank2/bb_scd41` | `e74de3439281b4093bfa89ad341a9b629adab026` (1.3.2) | Apache-2.0 |
| `bitbank2/bb_temperature` | `20ed72ee5a8db05c0ac23b68d6d601a537aee9ae` | Apache-2.0 |
| `bitbank2/bb_epaper` | `bfd1b4dc69afc534aa08c33ca7ae5ce1afa1c771` | Apache-2.0 |
| `bitbank2/FastEPD` | `9a84c35e52849f9f22d2a7ad5231ef501be49e04` (E1003) | Apache-2.0 |
| `ESP32Async/ESPAsyncWebServer` | `1baee81cca21be9f88d575e10b6abf98b1a97c09` (v3.7.7) | LGPL-3.0 |
| `ESP32Async/AsyncTCP` | `e166d2345e2f3156a9fe645f0741820d1a78bda` (v3.4.0) | LGPL-3.0 |
| `thijse/Arduino-Log` | `3f4fcf5a345c1d542e56b88c0ffcb2bd2a5b0bd0` | MIT |
