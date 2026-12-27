cmake_minimum_required(VERSION 3.16)
project(Code128EncoderB)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)



add_executable(Code128EncoderB
        main.cpp
        src/Encoder.cpp
)
