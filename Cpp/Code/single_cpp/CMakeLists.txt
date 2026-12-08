# Set the minimum required version of CMake
cmake_minimum_required(VERSION 3.16)

# Set the project name and specify the programming language
project(HelloWorld LANGUAGES CXX)

# Set the build type to Debug for easier debugging and development
set(CMAKE_BUILD_TYPE Debug)

# Add compile options for debugging symbols
add_compile_options(-g)

# Add an executable target for the hello world program
add_executable(hello hello.cpp)
