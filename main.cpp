#include "headers/Enigma.h"

int main() {
    Enigma enc;
    std::string key = enc.getKey();
    enc.setPlain("abc ABC");
    enc.encode();
    std::cout << enc.getCipher() << std::endl;


    return 0;
}