cmake_minimum_required(VERSION 3.16)
project(BracketsProject LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(brackets 
    Brackets.cpp 
    Stack.hpp 
    Queue.hpp
)

if(MSVC)
    target_compile_options(brackets PRIVATE /W4)
else()
    target_compile_options(brackets PRIVATE -Wall -Wextra -Wpedantic)
endif()