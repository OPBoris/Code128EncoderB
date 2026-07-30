//
// Created by boris on 7/27/2026.
//

#ifndef CODE128ENCODERB_CODE128ENCODER_H
#define CODE128ENCODERB_CODE128ENCODER_H
#include <string>
#include <vector>


class Encoder {
public:
    static std::vector<int> encode_128B(const std::string& input);

private:
    enum {
        START_CODE = 104,
        STOP_CODE = 106
    };

    static int charToInt(char a);
    static int calcChecksum(const std::vector<int>& values);
};
#endif //CODE128ENCODERB_CODE128ENCODER_H
