cmake_minimum_required(VERSION 3.16)
project(my_project VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(my_project
    src/main.cpp
    src/app.cpp
    src/greetings.cpp
    src/calculator.cpp
)

target_include_directories(my_project PRIVATE include)
