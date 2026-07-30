# Code 128 Subset B Encoder (C++17 oder neuer)

Ein einfaches C++17-Programm zur Konvertierung von ASCII-Texten in die 
entsprechende Symbolsequenz des Code 128 (Subset B) Barcodes.

## Übersicht & Designbeschreibung

Die Anwendung folgt einer klaren objektorientierten Architektur und trennt die 
Programmlogik strikt vom Einstiegspunkt (`main.cpp`):

`Encoder`(Klasse): Befindet sich in `inc/Encoder.hpp` 
und `src/Encoder.cpp`. Sie übernimmt die Validierung der Eingabe, die Umwandlung 
der ASCII-Zeichen in Code-128-Werte, die Berechnung der Prüfsumme sowie das Anfügen
von Start- und Stop-Codes.

`main.cpp`: Dient als minimale CLI-Schnittstelle. Sie nimmt die Benutzereingabe entgegen, 
ruft die Encoder-Klasse auf und gibt das Ergebnis auf der Konsole aus.

## Voraussetzungen

* C++17 kompatibler Compiler (z. B. `g++`, `clang++` oder MSVC)
* CMake (Version 3.12 oder neuer)

## Bauen und Ausführen
Option 1: Mit CMake

1. Erstelle einen `build`-Ordner und wechsle hinein:
   mkdir build 
   cd build
   cmake ..
   cmake --build
   .\code128_app.exe
   
Option 2: Direkt mit G++:
1. g++ -std=c++17 -Iinclude main.cpp src/Code128Encoder.cpp -o code128_app
2. .\code128_app.exe