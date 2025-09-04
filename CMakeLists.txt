cmake_minimum_required(VERSION 4.0)
project(memory_sample)

set(CMAKE_CXX_STANDARD 20)

add_executable(memory_sample main.cpp
        Catt.cpp
        Catt.h
        CatSitter.cpp
        CatSitter.h)
