#pragma once

#include <iostream>
#include <fstream>
#include <stdexcept>

enum class sens {encoding, decoding};

class Encrypt {
    public :
        Encrypt();

        std::string getPlain() const;
        std::string getCipher() const;

        void setPlain(std::string plain);
        void setCipher(std::string cipher);

        //virtual void encode() = 0;
        //virtual void decode() = 0;

        void read(std::string _file, sens _sens = sens::decoding);
        void write(std::string _file, sens _sens = sens::decoding);

    protected :
        std::string _plain;
        std::string _cipher;

    private :

};
