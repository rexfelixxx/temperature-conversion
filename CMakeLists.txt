cmake_minimum_required(VERSION 3.16)

project(temperature_converter LANGUAGES C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_COMPILER clang)

add_executable(temp_converter main.c)
