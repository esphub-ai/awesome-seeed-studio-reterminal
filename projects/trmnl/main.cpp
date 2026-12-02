// SPDX-License-Identifier: GPL-3.0-or-later
#include "eh_agent.h"

extern "C" void trmnl_main(void);

extern "C" void app_main(void)
{
    // Initialize NVS (without erasing), netif, default event loop, and the EspHub agent.
    // TRMNL owns Wi-Fi (captive portal + multi-SSID connection manager), so we do not
    // call eh_manage_wifi(); saved networks are synced via eh_wifi_list()/eh_wifi_add().
    ESP_ERROR_CHECK(eh_agent_start());
    trmnl_main();
}
