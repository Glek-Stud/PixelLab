cmake_minimum_required(VERSION 3.16)
project(PixelLab)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(PixelLab
        main.cpp
        image.cpp
        tests.cpp
)