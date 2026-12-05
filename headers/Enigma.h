#pragma once

#include "Encrypt.h"

class Enigma : public Encrypt {
    public :
        void encode();
        void decode();
        void setKey(std::string _newKey);
        char* getKey();
    protected :
    private :
        char _key[26] = {'a','b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z'};

};