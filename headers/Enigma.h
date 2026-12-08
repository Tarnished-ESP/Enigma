#pragma once

#include "Encrypt.h"

class Enigma : public Encrypt {
    public :
        void encode();
        void decode();
        void setKey(std::string _newKey);
        std::string getKey();
        
    protected :
    private :
        std::string _key = "abcdefghijklmnopqrstuvwxyz";
};