#ifndef DESENCRIPTATOR_CPP
#define DESENCRIPTATOR_CPP

#include <iostream>
#include "encriptator.cpp"

class Desencriptator : public virtual Encriptator {
public:
    std::string desencriptator(std::string text) {
        std::string desencriptedText = "";
        for (char c : text) {
            if (c >= 'a' && c <= 'z') {
                desencriptedText += (c - 3 < 'a') ? (c - 3 + 26) : (c - 3);
            } else if (c >= 'A' && c <= 'Z') {
                desencriptedText += (c - 3 < 'A') ? (c - 3 + 26) : (c - 3);
            } else {
                desencriptedText += c;
            }
        }
        return desencriptedText;
    }
};

#endif