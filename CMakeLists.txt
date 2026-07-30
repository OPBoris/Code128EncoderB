cmake_minimum_required(VERSION 4.3)
project(Code128EncoderB)

set(CMAKE_CXX_STANDARD 26)



add_executable(Code128EncoderB
        main.cpp
        src/Encoder.cpp
)
