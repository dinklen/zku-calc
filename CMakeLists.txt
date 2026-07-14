cmake_minimum_required(VERSION 4.4.0)

file(READ "${CMAKE_CURRENT_SOURCE_DIR}/VERSION" RAW_VERSION)
string(STRIP "${RAW_VERSION}" PROJECT_VERSION_STRING)
project(zku-calc VERSION ${PROJECT_VERSION_STRING} LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED True)

add_library(err INTERFACE src/core/err/err.hpp)
target_include_directories(err INTERFACE src/core/err)

enable_testing()
add_subdirectory(tests)
