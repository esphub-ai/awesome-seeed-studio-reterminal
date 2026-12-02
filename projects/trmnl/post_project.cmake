# Seeed Studio reTerminal E1001-E1004 use UART0 for serial console (ARDUINO_USB_MODE=0).
# Apply the same USB macros to arduino-esp32 so Serial matches the application.
idf_build_get_property(_trmnl_components BUILD_COMPONENTS)
if(espressif__arduino-esp32 IN_LIST _trmnl_components)
    idf_component_get_property(_trmnl_arduino espressif__arduino-esp32 COMPONENT_LIB)
    target_compile_definitions(${_trmnl_arduino} PUBLIC ARDUINO_USB_MODE=0 ARDUINO_USB_CDC_ON_BOOT=0)
endif()
