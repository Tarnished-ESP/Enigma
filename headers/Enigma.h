#pragma once

#include "Encrypt.h"

class Enigma : public Encrypt {
    public :
        void encode();
        void decode();

        void setKey1(std::string _newKey);
        void setKey2(std::string _newKey);

        //for test only
        std::string getKey1();
        std::string getKey2();
    protected :
    private :
        std::string _key1 = "abcdefghijklmnopqrstuvwxyz";
        std::string _key2 = "bcdefghijklmnopqrstuvwxyza";
        std::string _key3 = "cdefghijklmnopqrstuvwxyzab";

        int positionAlphabet(char c);
};