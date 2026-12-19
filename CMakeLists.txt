cmake_minimum_required(VERSION 3.24)
project(lowlat CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# GoogleTest: downloaded by CMake on the first configure
include(FetchContent)
FetchContent_Declare(googletest
  URL https://github.com/google/googletest/archive/refs/tags/v1.18.0.zip)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)  # needed for MSVC
FetchContent_MakeAvailable(googletest)

# Library with the exchange code
add_library(book src/fill.cpp)
target_include_directories(book PUBLIC include)

# Tests
enable_testing()
add_executable(book_tests tests/fill_test.cpp)
target_link_libraries(book_tests PRIVATE book GTest::gtest_main)
include(GoogleTest)
gtest_discover_tests(book_tests)   # ctest finds every TEST(...) by itself