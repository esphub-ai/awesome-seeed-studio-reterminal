# Populate the pinned Seeed reTerminal Sticky source before project() so ESP-IDF
# discovers its shared driver components (seeed_epaper, gt911, bq27220, pcf8563,
# button, debug_logging) together with their Kconfig options.
include(FetchContent)
FetchContent_Declare(sticky_src
    URL https://codeload.github.com/Seeed-Projects/OSHW-reTerminal-Sticky/tar.gz/53b67d8536bb187f5a456912ef1a6912155e01d3
    URL_HASH SHA256=30e77441a133eeb03c6c3e1237da9e51cb0cd8ec9ec05d6970a4e9737cee3453)
FetchContent_GetProperties(sticky_src)
if(NOT sticky_src_POPULATED)
    FetchContent_Populate(sticky_src)
endif()

set(STICKY_SRC_DIR "${sticky_src_SOURCE_DIR}" CACHE PATH "Upstream Seeed-Projects/OSHW-reTerminal-Sticky source directory" FORCE)
list(APPEND EXTRA_COMPONENT_DIRS "${STICKY_SRC_DIR}/examples/esp-idf/components")
