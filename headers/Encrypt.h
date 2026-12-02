#pragma once

#include <iostream>
#include <fstream>

class Encrypt {
    public :
        Encrypt();
        std::string plain() const;
        std::string cipher() const;
        virtual void encode() = 0;
        virtual void decode() = 0;
        void read(std::string _file);
        void write(std::string _file);
    protected :
        std::string _plain;
        std::string _cipher;
    private:

};