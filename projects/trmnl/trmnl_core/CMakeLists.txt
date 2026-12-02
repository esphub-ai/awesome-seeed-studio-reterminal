# Build usetrmnl/trmnl-firmware from pinned upstream source with arduino-esp32 as an IDF component.
if(NOT CMAKE_BUILD_EARLY_EXPANSION)
    include(FetchContent)

    set(_trmnl_board "${EH_BOARD_ID}")
    if(NOT _trmnl_board)
        set(_trmnl_board "$ENV{EH_BOARD_ID}")
    endif()

    set(_trmnl_use_fastepd OFF)
    set(_trmnl_defs
        BOARD_HAS_PSRAM
        ARDUINO_USB_MODE=0
        ARDUINO_USB_CDC_ON_BOOT=0
        CORE_DEBUG_LEVEL=0
        ARDUINOJSON_ENABLE_ARDUINO_STRING=1
        FW_COMMIT="d7450544"
    )

    if(_trmnl_board STREQUAL "seeed-studio/reterminal-e1001")
        list(APPEND _trmnl_defs
            BOARD_SEEED_RETERMINAL_E1001
            DEVICE_MODEL="reterminal_e1001"
            PIN_BUZZER=45
            BUZZER_FREQ=2700
            PNG_MAX_BUFFERED_PIXELS=6432
        )
    elseif(_trmnl_board STREQUAL "seeed-studio/reterminal-e1002")
        list(APPEND _trmnl_defs
            BOARD_SEEED_RETERMINAL_E1002
            DEVICE_MODEL="reterminal_e1002"
            PNG_MAX_BUFFERED_PIXELS=6432
        )
    elseif(_trmnl_board STREQUAL "seeed-studio/reterminal-e1003")
        set(_trmnl_use_fastepd ON)
        list(APPEND _trmnl_defs
            BOARD_SEEED_RETERMINAL_E1003
            DEVICE_MODEL="reterminal_e1003"
            PARALLEL_EPD
            DO_NOT_LIGHT_SLEEP=1
            PNG_MAX_BUFFERED_PIXELS=14984
        )
    elseif(_trmnl_board STREQUAL "seeed-studio/reterminal-e1004")
        list(APPEND _trmnl_defs
            BOARD_SEEED_RETERMINAL_E1004
            DEVICE_MODEL="reterminal_e1004"
            PNG_MAX_BUFFERED_PIXELS=6432
        )
    else()
        message(FATAL_ERROR "trmnl: unsupported EH_BOARD_ID='${_trmnl_board}'")
    endif()

    FetchContent_Declare(trmnl_src
        URL https://codeload.github.com/usetrmnl/trmnl-firmware/tar.gz/d74505441376f5082b054e3e1ec1b42b80e20b08
        URL_HASH SHA256=2181ddf40c0de9448447fa3949c62e522f3f4f0054be3dc90bda680af6fbb99d
        PATCH_COMMAND git apply --no-index --whitespace=nowarn "${CMAKE_CURRENT_LIST_DIR}/esphub.patch")

    FetchContent_Declare(arduinojson_src
        URL https://codeload.github.com/bblanchon/ArduinoJson/tar.gz/733bc4ee82630c88c0a619a883cd3a206efae977
        URL_HASH SHA256=dbe5dde2fe21d2bb52c808099d49062b9e7db4262b3fcdf1e448df7c493f1f54)

    FetchContent_Declare(pngdec_src
        URL https://codeload.github.com/bitbank2/PNGdec/tar.gz/9a9c585fd39d148c5517597b02ce490e0fdb1bb4
        URL_HASH SHA256=1a7bac806ddbd4c4edbab2938188366499ff00603578f0fc63f910aae220b260)

    FetchContent_Declare(jpegdec_src
        URL https://codeload.github.com/bitbank2/JPEGDEC/tar.gz/ae9705abeeebd057c3d0a50c1e58bdec532c76c6
        URL_HASH SHA256=a18feefb83506ac81a2c1f9ddc64cacbec4ae299a886bdf95c6672c0c6001338)

    FetchContent_Declare(bitbang_i2c_src
        URL https://codeload.github.com/bitbank2/BitBang_I2C/tar.gz/8f65ef78751fe8e1707e47e84d3ac9b25ee6a18b
        URL_HASH SHA256=3f09a21707dfef444651cf29b5983d5d507fcb4388942669da43dd202251bf63)

    FetchContent_Declare(bb_scd41_src
        URL https://codeload.github.com/bitbank2/bb_scd41/tar.gz/e74de3439281b4093bfa89ad341a9b629adab026
        URL_HASH SHA256=649e88249d2b87705c7e17eb3a72ed19571c152d28d08fa8dc4185ec8354dc04)

    FetchContent_Declare(bb_temperature_src
        URL https://codeload.github.com/bitbank2/bb_temperature/tar.gz/20ed72ee5a8db05c0ac23b68d6d601a537aee9ae
        URL_HASH SHA256=4c8e5f60b757b61521d5791d00d6a7d539171d18bc60f609c47243cbcca41da7)

    FetchContent_Declare(espasyncwebserver_src
        URL https://codeload.github.com/ESP32Async/ESPAsyncWebServer/tar.gz/1baee81cca21be9f88d575e10b6abf98b1a97c09
        URL_HASH SHA256=0923cce3a443b058d07b9862e542bfbb4278875a10757c33da3bea43a9ef62e4)

    FetchContent_Declare(asynctcp_src
        URL https://codeload.github.com/ESP32Async/AsyncTCP/tar.gz/e166d2345e2f53156a9fe645f0741820d1a78bda
        URL_HASH SHA256=d44f97d06ae01007c94baddd0684067ff46e5383e5ff2732fa2e46de7d4a9769)

    FetchContent_Declare(arduinolog_src
        URL https://codeload.github.com/thijse/Arduino-Log/tar.gz/3f4fcf5a345c1d542e56b88c0ffcb2bd2a5b0bd0
        URL_HASH SHA256=dc4bbc02ddd8f97b1c0f9c568f910d798ac9816213a067365ee59b57b4a5caee)

    set(_deps
        trmnl_src
        arduinojson_src
        pngdec_src
        jpegdec_src
        bitbang_i2c_src
        bb_scd41_src
        bb_temperature_src
        espasyncwebserver_src
        asynctcp_src
        arduinolog_src
    )

    if(_trmnl_use_fastepd)
        FetchContent_Declare(fastepd_src
            URL https://codeload.github.com/bitbank2/FastEPD/tar.gz/9a84c35e52849f9f22d2a7ad5231ef501be49e04
            URL_HASH SHA256=1718630fcaaa29d419b978d53554104ac14abe7ffe3c43928d9e13d618a85e71)
        list(APPEND _deps fastepd_src)
    else()
        FetchContent_Declare(bb_epaper_src
            URL https://codeload.github.com/bitbank2/bb_epaper/tar.gz/bfd1b4dc69afc534aa08c33ca7ae5ce1afa1c771
            URL_HASH SHA256=5723842a9946c15565157a865dd33b9ee60a6e45e3f257a63ac1f0282ac6afd5)
        list(APPEND _deps bb_epaper_src)
    endif()

    foreach(dep ${_deps})
        FetchContent_GetProperties(${dep})
        if(NOT ${dep}_POPULATED)
            FetchContent_Populate(${dep})
        endif()
    endforeach()

    set(tr "${trmnl_src_SOURCE_DIR}")

    file(GLOB_RECURSE trmnl_app_srcs "${tr}/src/*.cpp" "${tr}/src/*.c")
    file(GLOB_RECURSE trmnl_lib_srcs "${tr}/lib/trmnl/src/*.cpp" "${tr}/lib/trmnl/src/*.c")
    file(GLOB_RECURSE wificaptive_srcs "${tr}/lib/wificaptive/src/*.cpp")

    file(GLOB pngdec_srcs "${pngdec_src_SOURCE_DIR}/src/*.c" "${pngdec_src_SOURCE_DIR}/src/*.cpp")
    file(GLOB jpegdec_srcs "${jpegdec_src_SOURCE_DIR}/src/*.c" "${jpegdec_src_SOURCE_DIR}/src/*.cpp")
    file(GLOB bitbang_i2c_srcs "${bitbang_i2c_src_SOURCE_DIR}/src/*.cpp")
    file(GLOB scd41_srcs "${bb_scd41_src_SOURCE_DIR}/src/*.cpp")
    file(GLOB temp_srcs "${bb_temperature_src_SOURCE_DIR}/src/*.cpp")
    file(GLOB asyncws_srcs "${espasyncwebserver_src_SOURCE_DIR}/src/*.cpp")
    file(GLOB asynctcp_srcs "${asynctcp_src_SOURCE_DIR}/src/*.cpp")
    set(arduinolog_srcs "${arduinolog_src_SOURCE_DIR}/ArduinoLog.cpp")

    set(sources
        ${trmnl_app_srcs}
        ${trmnl_lib_srcs}
        ${wificaptive_srcs}
        ${pngdec_srcs}
        ${jpegdec_srcs}
        ${bitbang_i2c_srcs}
        ${scd41_srcs}
        ${temp_srcs}
        ${asyncws_srcs}
        ${asynctcp_srcs}
        ${arduinolog_srcs}
        "trmnl_entry.cpp"
    )

    set(includes
        "${tr}"
        "${tr}/include"
        "${tr}/src"
        "${tr}/lib/trmnl/include"
        "${tr}/lib/wificaptive/src"
        "${arduinojson_src_SOURCE_DIR}/src"
        "${pngdec_src_SOURCE_DIR}/src"
        "${jpegdec_src_SOURCE_DIR}/src"
        "${bitbang_i2c_src_SOURCE_DIR}/src"
        "${bb_scd41_src_SOURCE_DIR}/src"
        "${bb_temperature_src_SOURCE_DIR}/src"
        "${espasyncwebserver_src_SOURCE_DIR}/src"
        "${asynctcp_src_SOURCE_DIR}/src"
        "${arduinolog_src_SOURCE_DIR}"
    )

    if(_trmnl_use_fastepd)
        file(GLOB epd_srcs "${fastepd_src_SOURCE_DIR}/src/*.cpp" "${fastepd_src_SOURCE_DIR}/src/*.c")
        list(APPEND sources ${epd_srcs})
        list(APPEND includes "${fastepd_src_SOURCE_DIR}/src")
    else()
        file(GLOB epd_srcs "${bb_epaper_src_SOURCE_DIR}/src/*.cpp" "${bb_epaper_src_SOURCE_DIR}/src/*.c")
        list(APPEND sources ${epd_srcs})
        list(APPEND includes "${bb_epaper_src_SOURCE_DIR}/src")
    endif()
endif()

idf_component_register(
    SRCS ${sources}
    PRIV_INCLUDE_DIRS ${includes}
    REQUIRES eh_agent
    PRIV_REQUIRES
        driver
        esp_lcd
        esp_timer
        esp_wifi
        esp_event
        esp_netif
        esp_http_client
        app_update
        spi_flash
        nvs_flash
        lwip
        mbedtls
        espressif__arduino-esp32
        espressif__mdns
        espressif__network_provisioning
        joltwallet__littlefs
)

if(NOT CMAKE_BUILD_EARLY_EXPANSION)
    target_compile_definitions(${COMPONENT_LIB} PRIVATE ${_trmnl_defs})
    target_compile_options(${COMPONENT_LIB} PRIVATE
        -Wno-error=format
        -Wno-error=deprecated-declarations
        -Wno-error=unused-variable
        -Wno-error=unused-function
        -Wno-error=missing-field-initializers
        -Wno-error=sign-compare
        -Wno-error=switch
        -Wno-error=reorder
        -Wno-error=narrowing
        -Wno-error=overloaded-virtual
    )
endif()
