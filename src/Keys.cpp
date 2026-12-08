#include "../headers/Keys.h"

void Keys::setKey(std::string _newKey) {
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

std::string Keys::getKey() { return this->_key; }

char Keys::getCharInKey(int i) {return _key[i]; }
int Keys::getPositionInKey(char c) {return _key.find(c); }
