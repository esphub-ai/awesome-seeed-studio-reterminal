# Build Seeed-Projects/OSHW-reTerminal-Sticky examples/esp-idf/dashboard from immutable upstream source.
if(NOT CMAKE_BUILD_EARLY_EXPANSION)
    set(demo "${STICKY_SRC_DIR}/examples/esp-idf/dashboard/main")
    set(sources
        "${demo}/main.cpp"
        "${demo}/app/app.cpp"
        "${demo}/app/app_clock.cpp"
        "${demo}/app/app_data.cpp"
        "${demo}/app/app_event.cpp"
        "${demo}/board/board.cpp"
        "${demo}/devices/sticky_display.cpp"
        "${demo}/ui/canvas.cpp"
        "${demo}/ui/font.cpp"
        "${demo}/ui/status_bar.cpp"
        "${demo}/pages/page.cpp"
        "${demo}/pages/home_page.cpp"
        "${demo}/devices/sticky_buttons.cpp"
        "${demo}/devices/sticky_buzzer.cpp"
        "${demo}/devices/sticky_touch.cpp"
        "${demo}/devices/sticky_sht40.cpp"
        "${demo}/devices/sticky_rtc.cpp"
        "${demo}/devices/sticky_battery.cpp"
        "${demo}/devices/sticky_charger.cpp"
        "${demo}/pages/sensor_page.cpp"
        "${demo}/pages/battery_page.cpp"
        "${demo}/devices/sticky_sdcard.cpp"
        "${demo}/devices/sticky_imu.cpp"
        "${demo}/devices/sticky_microphone.cpp"
        "${demo}/pages/note_page.cpp"
        "${demo}/pages/imu_page.cpp"
        "${demo}/pages/microphone_page.cpp"
        "${demo}/devices/sticky_power.cpp"
        "${demo}/pages/sleep_page.cpp"
    )
    set(includes
        "${demo}"
        "${demo}/app"
        "${demo}/board"
        "${demo}/devices"
        "${demo}/pages"
        "${demo}/ui"
    )
    # Upstream app_main never returns; EspHub's entry point starts the agent first.
    set_source_files_properties("${demo}/main.cpp" PROPERTIES COMPILE_DEFINITIONS "app_main=sticky_dashboard_main")
endif()

idf_component_register(
    SRCS ${sources}
    PRIV_INCLUDE_DIRS ${includes}
    PRIV_REQUIRES
        esp_driver_gpio esp_driver_i2c esp_driver_i2s esp_driver_ledc esp_driver_spi
        esp_hw_support esp_timer bq27220 button fatfs gt911 sdmmc seeed_epaper
    WHOLE_ARCHIVE
)
