// SPDX-License-Identifier: GPL-3.0-or-later
// EspHub entry for the Arduino-as-component build of usetrmnl/trmnl-firmware.
//
// CONFIG_AUTOSTART_ARDUINO is disabled so EspHub's app_main() initializes NVS
// (without erasing) and starts eh_agent first. Here we initialize Arduino and
// run upstream setup()/loop() on Arduino's normal core 1 task.
#include <Arduino.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

void setup();
void loop();

namespace {
constexpr uint32_t kLoopStackBytes = 16384;

void trmnl_loop_task(void *)
{
    setup();
    for (;;) {
        loop();
        vTaskDelay(1);
    }
}
}  // namespace

extern "C" void trmnl_main(void)
{
    initArduino();
    xTaskCreatePinnedToCore(trmnl_loop_task, "loopTask", kLoopStackBytes, nullptr, 1, nullptr, 1);
}
