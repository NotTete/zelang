cmake_minimum_required(VERSION 3.20)

project(zelang
    VERSION 0.1.0
    DESCRIPTION "A simple compiled, garbage collected language targeting RISC-V"
    LANGUAGES C
)

# --- Global settings -------------------------------------------------------

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

# Single-config generators (Makefiles) default to an empty build type.
if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
    set(CMAKE_BUILD_TYPE Debug CACHE STRING "Build type" FORCE)
endif()

# Put all binaries in build/bin so paths are predictable.
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)

# --- Options ---------------------------------------------------------------

option(ZELANG_BUILD_TESTS "Build Zelang tests" ON)

# --- Source tree -----------------------------------------------------------

add_subdirectory(src)

# --- Tests -----------------------------------------------------------------

if(ZELANG_BUILD_TESTS)
    enable_testing()
    add_subdirectory(tests)
endif()
