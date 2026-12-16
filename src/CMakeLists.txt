# Core library: everything that is not main().
# Sources are globbed per directory so new files are picked up automatically.
file(GLOB_RECURSE ZELANG_CORE_SOURCES CONFIGURE_DEPENDS
    "${CMAKE_CURRENT_SOURCE_DIR}/common/*.c"
)

add_library(zelang_core STATIC ${ZELANG_CORE_SOURCES})
target_include_directories(zelang_core PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
target_compile_options(zelang_core PRIVATE -Wall -Wextra -Wpedantic)

# Compiler executable (main.c and any other top-level src/*.c).
file(GLOB ZELANG_CLI_SOURCES CONFIGURE_DEPENDS
    "${CMAKE_CURRENT_SOURCE_DIR}/*.c"
)

add_executable(zelang ${ZELANG_CLI_SOURCES})
target_link_libraries(zelang PRIVATE zelang_core)
target_compile_options(zelang PRIVATE -Wall -Wextra -Wpedantic)
