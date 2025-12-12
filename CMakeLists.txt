cmake_minimum_required(VERSION 3.16)
project(sda_lab3 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

include(FetchContent)
include(CTest)
enable_testing()

# ------------------------------------------------------------
# GoogleTest
# ------------------------------------------------------------
include(FetchContent)
FetchContent_Declare(
		googletest
		URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
		DOWNLOAD_EXTRACT_TIMESTAMP TRUE
)
# Prevent GoogleTest from overriding our compiler/linker settings
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

# ------------------------------------------------------------
# Exercises
# ------------------------------------------------------------
add_subdirectory(exercises/string)
add_subdirectory(exercises/vector)
add_subdirectory(exercises/ptr)
