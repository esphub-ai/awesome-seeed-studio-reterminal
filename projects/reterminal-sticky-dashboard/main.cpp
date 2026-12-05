// SPDX-License-Identifier: MIT
#include "eh_agent.h"

extern "C" void sticky_dashboard_main(void);

extern "C" void app_main(void)
{
    // The dashboard has no Wi-Fi, NVS, or event-loop code of its own, so EspHub
    // manages Wi-Fi. The upstream entry point never returns.
    ESP_ERROR_CHECK(eh_agent_start());
    ESP_ERROR_CHECK(eh_manage_wifi());
    sticky_dashboard_main();
}
