#pragma once

#include <iostream>
#include <string>

class Keys {
    public : 
        void setKey(std::string _newKey);
        std::string getKey();

        char getCharInKey(int i);
        int getPositionInKey(char c);
    
    private :
        std::string _key = "abcdefghijklmnopqrstuvwxyz";
};