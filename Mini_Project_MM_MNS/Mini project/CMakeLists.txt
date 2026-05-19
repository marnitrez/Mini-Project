cmake_minimum_required(VERSION 4.1)
project(Mini_project)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(Mini_project
        AdoptionCenter.cpp
        AdoptionCenter.h
        main.cpp
        Pet.cpp
        Pet.h)
