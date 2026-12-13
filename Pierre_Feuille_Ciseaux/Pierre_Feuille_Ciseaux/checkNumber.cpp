#include "checkNumber.h"
#include <iostream>
bool isDigit(char chiffre) {
    return (chiffre >= '0') && (chiffre <= '9');
}
bool isNumber(std::string texte) {
    if (texte.length() == 0)return false;
    bool IsNumber = false;
    for (int i = 0; i < texte.length();i++) {
        IsNumber = isDigit(texte[i]);
        if (IsNumber == false) {
            return IsNumber;
        }
    }
    return IsNumber;
}