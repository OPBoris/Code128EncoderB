#include <iostream>
#include "inc/Encoder.hpp"

int main() {
    std::string textInput;
    std::cout << "Text eingeben: ";
    std::getline(std::cin, textInput);

    std::vector<int> output = Encoder::encode_128B(textInput);
    if (output.empty()) {
        return 1;
    }

    std::cout << "Eingabe: " << textInput << "\n";
    std::cout << "Ausgabe: ";
    for (int number : output) {
        std::cout << number << " ";
    }
    std::cout << "\n";
    return 0;
}