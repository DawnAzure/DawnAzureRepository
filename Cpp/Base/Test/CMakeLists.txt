cmake_minimum_required(VERSION 3.10)

project(Fundamentals)

set(CMAKE_BUILD_TYPE Debug)

add_compile_options(-g)

add_executable(test test.cpp)