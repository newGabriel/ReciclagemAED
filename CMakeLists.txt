cmake_minimum_required(VERSION 3.25)

project(reciclagem)

# GoogleTest requires at least C++17
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

option(ENABLE_SANITIZERS "Ativa AddressSanitizer e UndefinedBehaviorSanitizer" OFF)

if(ENABLE_SANITIZERS)
  add_compile_options(
    -fsanitize=address,undefined
    -fno-sanitize-recover=all
    -fno-omit-frame-pointer
  )
  add_link_options(-fsanitize=address,undefined)
endif()

include(FetchContent)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/03597a01ee50ed33e9dfd640b249b4be3799d395.zip
)
# For Windows: Prevent overriding the parent project's compiler/linker settings
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

set(MEMORYCHECK_COMMAND_OPTIONS
  "--leak-check=full --show-leak-kinds=all --track-origins=yes --error-exitcode=1")
include(CTest)
include(GoogleTest)

add_executable(unit_tests
    tests/smoke_test.cpp
)

target_compile_options(unit_tests PRIVATE -Wall -Wextra -Wpedantic)
target_link_libraries(unit_tests PRIVATE GTest::gtest_main)
gtest_discover_tests(unit_tests)