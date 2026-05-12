#ifndef ENCRIPTATOR_CPP
#define ENCRIPTATOR_CPP

#include <iostream>

class Encriptator {
public:
    std::string encriptator(std::string text) {
        std::string encriptedText = "";
        for (char c : text) {
            if (c >= 'a' && c <= 'z') {
                encriptedText += (c + 3 > 'z') ? (c + 3 - 26) : (c + 3);
            } else if (c >= 'A' && c <= 'Z') {
                encriptedText += (c + 3 > 'Z') ? (c + 3 - 26) : (c + 3);
            } else {
                encriptedText += c;
            }
        }
        return encriptedText;
    }
};

#endif