cmake_minimum_required(VERSION 3.24)
project(OffBeat LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# --- The core library ---
add_library(offbeat_core core/common/units.cpp)
target_include_directories(offbeat_core PUBLIC core/include)

if(MSVC)
    target_compile_options(offbeat_core PRIVATE /W4 /WX)
else()
    target_compile_options(offbeat_core PRIVATE -Wall -Wextra -Wpedantic -Werror)
endif()

# --- Tests ---
include(FetchContent)
FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/refs/tags/v1.15.2.zip
)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

enable_testing()
add_executable(offbeat_tests tests/units_test.cpp)
target_link_libraries(offbeat_tests PRIVATE offbeat_core GTest::gtest_main)

include(GoogleTest)
gtest_discover_tests(offbeat_tests)

# -- Sanitizers (set by presets) ---
set(OFFBEAT_SANITIZER "" CACHE STRING "Sanitizer to enable: address, thread, or empty")

if(OFFBEAT_SANITIZER AND MSVC)
    message(WARNING "Sanitizer presets run in Linux CI; ignoring on MSVC.")
elseif(OFFBEAT_SANITIZER STREQUAL "address")
    add_compile_options(-fsanitize=address,undefined -fno-sanitize-recover=undefined -fno-omit-frame-pointer)
    add_link_options(-fsanitize=address,undefined)
elseif(OFFBEAT_SANITIZER STREQUAL "thread")
    add_compile_options(-fsanitize=thread -fno-omit-frame-pointer)
    add_link_options(-fsanitize=thread)
endif()