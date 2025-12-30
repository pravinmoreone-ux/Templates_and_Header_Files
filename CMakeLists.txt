cmake_minimum_required(VERSION 4.0)
project(Templates_and_Header_Files)

set(CMAKE_CXX_STANDARD 20)

add_executable(Templates_and_Header_Files main.cpp
        TempandHeadFile1.cpp
        Resource.h
        "Separating Class Template Implementations.cpp"
        S_Resource.h
        "more complex example.h"
        Pair.h
        Pair.cpp
        main1.cpp)
