//
// Created by boris on 7/27/2026.
//

#include "../inc/Encoder.hpp"
#include <iostream>

int Encoder::charToInt(char a) {
    if (a < 32 || a > 127) {
        std::cerr << "Fehler: Charakter '" << a << "' (ASCII " << static_cast<int>(a)
                  << ") nicht unterstützt in Code 128 Subset B!\n"; //üöäß ausgeschlossen
        return -1;
    }
    return static_cast<int>(a) - 32;
}

int Encoder::calcChecksum(const std::vector<int>& values) {
    int sum = START_CODE;
    for (int i = 0; i < values.size(); ++i) {
        sum += values[i] * (i + 1);
    }
    return sum % 103;
}

std::vector<int> Encoder::encode_128B(const std::string& input) {
    if (input.empty()) {
        std::cerr << "Fehler: Eingabetext darf nicht leer sein!\n";
        return {};
    }

    std::vector<int> result;  //final arr mit start,value,check,end
    std::vector<int> charValues; //temp conv char

    result.push_back(START_CODE);

    for (char a : input) {
        int value = charToInt(a);
        if (value == -1) {
            return {};
        }
        charValues.push_back(value);
        result.push_back(value);
    }

    int checksum = calcChecksum(charValues);
    result.push_back(checksum);
    result.push_back(STOP_CODE);

    return result;
}