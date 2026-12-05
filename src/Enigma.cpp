#include "../headers/Enigma.h"

void Enigma::setKey(std::string _newKey) {
    if (_newKey.length() != 26) {
        throw std::invalid_argument("Key must be 26 caracters, be carefull of spaces");
    }
    for (int i = 0; i < 26; i++) {
        if (_newKey[i] < 'a' || _newKey[i] > 'z') {
            throw std::invalid_argument("Key must only be minuscule letters");
        }
    }

    for (int i = 0; i < 26; i++) {
        this->_key[i] = _newKey[i];
    }

}

std::string Enigma::getKey() {
    return this->_key;
}