#pragma once

#include "Encrypt.h"
#include "Keys.h"

class Enigma : public Encrypt {
    public :
        void encode();
        void decode();

        void setKey(int number, Keys key);

    protected :
    private :
        Keys _key1;
        Keys _key2;
        Keys _key3;

        int positionAlphabet(char c);
};