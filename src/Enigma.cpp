#include "../headers/Enigma.h"

void Enigma::encode() {
    this->_cipher.clear();
    this->_cipher.reserve(this->_plain.size());
    int _wheel1 = 0, _wheel2 = 0, _wheel3 = 0;
    int _wheelCounter = 1;

    for (char c : this->_plain) {
        if (c >= 'a' && c <= 'z') {
            switch (_wheelCounter) {
            case 1:
                this->_cipher += _key1[(positionAlphabet(c) + _wheel1) % 26];
                _wheel1++;
                break;
            case 2:
                this->_cipher += _key2[(positionAlphabet(c) + _wheel2) % 26];
                _wheel2++;
                break;
            case 3:
                this->_cipher += _key3[(positionAlphabet(c) + _wheel3) % 26];
                _wheel3++;
                break;

            default:
                std::logic_error("Issue to wheelcounter, how tf did you get here ?");
                break;
            }

        } else if (c >= 'A' && c <= 'Z') {
            switch (_wheelCounter)
            {
            case 1:
                this->_cipher += (char) (_key1[(positionAlphabet(c) + _wheel1) % 26] - 32);  //-32 for ASCII table 
                _wheel1++;
                break;
            case 2:
                this->_cipher += (char) (_key2[(positionAlphabet(c) + _wheel2) % 26] - 32);  //-32 for ASCII table 
                _wheel2++;
                break;
            case 3:
                this->_cipher += (char) (_key3[(positionAlphabet(c) + _wheel3) % 26] - 32);  //-32 for ASCII table 
                _wheel3++;
                break;

            default:
                std::logic_error("Issue to wheelcounter, how tf did you get here ?");
                break;
            }
        }
        else {
            this->_cipher += c;
        }

        if (_wheel1 == 26) { _wheel1 = 0; _wheelCounter++; }
        if (_wheel2 == 26) { _wheel2 = 0; _wheelCounter++; }
        if (_wheel3 == 26) { _wheel3 = 0; _wheelCounter = 1; }
    }
}

void Enigma::decode() {
    this->_plain.clear();
    this->_plain.reserve(this->_cipher.size());
    int _wheel1 = 0, _wheel2 = 0, _wheel3 = 0;
    int _wheelCounter = 1;

    for (char c : this->_cipher) {
        if (c >= 'a' && c <= 'z') {
            switch (_wheelCounter)
            {
            case 1:
                this->_plain += (char) ('a' + (26 + _key1.find(c) - _wheel1)%26);
                _wheel1++;
                break;
            case 2:
                this->_plain += (char) ('a' + (26 + _key2.find(c) - _wheel2)%26);
                _wheel2++;
                break;
            case 3:
                this->_plain += (char) ('a' + (26 + _key3.find(c) - _wheel3)%26);
                _wheel3++;
                break;

            default:
                std::logic_error("Issue to wheelcounter decode, how tf did you get here ?");
                break;
            }

        } else if (c >= 'A' && c <= 'Z') {
            switch (_wheelCounter)
            {
            case 1:
                this->_plain += (char) (('a' + (26 + _key1.find(c + 32) - _wheel1) % 26) - 32);  //+32 to find in key, -32 to put it back as a majuscule 
                _wheel1++;
                break;
            case 2:
                this->_plain += (char) (('a' + (26 + _key2.find(c + 32) - _wheel2) % 26) - 32);  //+32 to find in key, -32 to put it back as a majuscule 
                _wheel2++;
                break;
            case 3:
                this->_plain += (char) (('a' + (26 + _key3.find(c + 32) - _wheel3) % 26) - 32);  //+32 to find in key, -32 to put it back as a majuscule 
                _wheel3++;
                break;

            default:
                std::logic_error("Issue to wheelcounter decode, how tf did you get here ?");
                break;
            }
        }
        else {
            this->_plain += c;
        }

        if (_wheel1 == 26) { _wheel1 = 0; _wheelCounter++; }
        if (_wheel2 == 26) { _wheel2 = 0; _wheelCounter++; }
        if (_wheel3 == 26) { _wheel3 = 0; _wheelCounter = 1; }
    }
}

void Enigma::setKey1(std::string _newKey) {
    if (_newKey.length() != 26) {
        throw std::invalid_argument("Key must be 26 caracters, be carefull of spaces");
    }
    for (int i = 0; i < 26; i++) {
        if (_newKey[i] < 'a' || _newKey[i] > 'z') {
            throw std::invalid_argument("Key must only be minuscule letters");
        }
    }

    for (int i = 0; i < 26; i++) {
        this->_key1[i] = _newKey[i];
    }
}

void Enigma::setKey2(std::string _newKey) {
    if (_newKey.length() != 26) {
        throw std::invalid_argument("Key must be 26 caracters, be carefull of spaces");
    }
    for (int i = 0; i < 26; i++) {
        if (_newKey[i] < 'a' || _newKey[i] > 'z') {
            throw std::invalid_argument("Key must only be minuscule letters");
        }
    }

    for (int i = 0; i < 26; i++) {
        this->_key2[i] = _newKey[i];
    }
}

std::string Enigma::getKey1() { return this->_key1; }
std::string Enigma::getKey2() { return this->_key2; }


//return position in alphabet from 0 to 25
int Enigma::positionAlphabet(char c) {
    if (c >= 'a' && c <= 'z') {
        return (c - 'a');
    } else if (c >= 'A' && c <= 'Z') {
        return (c - 'A');
    } else {throw std::invalid_argument("char not in alphabet, cannot give it's position");}
}