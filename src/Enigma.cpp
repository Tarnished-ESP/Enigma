#include "../headers/Enigma.h"

void Enigma::encode() {

    this->_cipher.clear();
    this->_cipher.reserve(this->_plain.size());
    int _wheel1 = 0;

    for (char c : this->_plain) {
        if (c >= 'a' && c <= 'z') {
            this->_cipher += _key[(positionAlphabet(c) + _wheel1) % 26];
            _wheel1++;
        } else if (c >= 'A' && c <= 'Z') {
            this->_cipher += (char) (_key[(positionAlphabet(c) + _wheel1) % 26] - 32);  //-32 for ASCII table 
            _wheel1++;
        }
        else {
            this->_cipher += c;
        }
    }
}

void Enigma::decode() {

}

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

int positionKey(char c) {
    if (c >= 'a' && c <= 'z') {
        return (c - 'a');
    } else if (c >= 'A' && c <= 'Z') {
        return (c - 'A');
    } else {throw std::invalid_argument("char not in alphabet, cannot give it's position");}
}