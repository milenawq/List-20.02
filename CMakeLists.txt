cmake_minimum_required(VERSION 4.0)
project(List_noda_20_02)

set(CMAKE_CXX_STANDARD 20)

add_executable(List_noda_20_02 main.cpp
        List.cpp
        List.h
        Noda.h
        Noda.cpp
        Person.h
        Person.cpp)
