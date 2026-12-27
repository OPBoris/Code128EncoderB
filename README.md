# Code 128 Subset B Encoder

A small C++ program that converts ASCII text into the symbol sequence of a Code 128 barcode,
subset B. Written during my studies in Information and Communication Systems at FH Technikum Wien.

## What it does

Code 128 does not store characters directly. Each character maps to a numeric value, the sequence
is framed by a start and a stop code, and a checksum is inserted in between. The program performs
that conversion and prints the resulting values:

```
$ ./Code128EncoderB
Text eingeben: Hello
Eingabe: Hello
Ausgabe: 104 40 69 76 76 79 76 106
```

```
104   start code for subset B
 40   H   (ASCII 72 - 32)
 69   e
 76   l
 76   l
 79   o
 76   checksum
106   stop code
```

The checksum is the weighted sum of the start code and the character values, each multiplied by its
position, taken modulo 103. A scanner recomputes it and rejects the symbol if it does not match, so
a single misread value cannot pass as valid data.

Subset B covers the printable ASCII range from space (32) to DEL (127). Anything outside it is
rejected rather than silently encoded as something else.

## Structure

| File | Responsibility |
| --- | --- |
| `inc/Encoder.hpp`, `src/Encoder.cpp` | Input validation, character mapping, checksum, start and stop codes |
| `main.cpp` | Minimal command line interface: read a line, call the encoder, print the result |

The encoder is a class with a single public static method, `Encoder::encode_128B`, which returns an
empty vector on invalid input. The program logic is kept strictly separate from the entry point, so
the encoder can be used from anywhere without the CLI.

## Requirements

* A C++17 compiler (`g++`, `clang++` or MSVC)
* CMake 3.16 or newer

## Building and running

With CMake:

```bash
mkdir build && cd build
cmake ..
cmake --build .
./Code128EncoderB
```

Or directly with g++:

```bash
g++ -std=c++17 -I. main.cpp src/Encoder.cpp -o Code128EncoderB
./Code128EncoderB
```

On Windows the executable is `Code128EncoderB.exe`.
