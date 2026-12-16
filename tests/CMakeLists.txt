file(GLOB_RECURSE ZELANG_TEST_SOURCES CONFIGURE_DEPENDS
    "${CMAKE_CURRENT_SOURCE_DIR}/*.c"
)

add_executable(zelang_tests ${ZELANG_TEST_SOURCES})
target_link_libraries(zelang_tests PRIVATE zelang_core)
target_compile_options(zelang_tests PRIVATE -Wall -Wextra -Wpedantic)

add_test(NAME zelang_tests COMMAND zelang_tests)
