#include "headers/Enigma.h"

int main() {
    Enigma enc;
    std::string key = enc.getKey1();
    enc.setPlain("aaaaaaaaaaaaaaaaaaaaaaaaaa aaaaaaaaaaaaaaaaaaaaaaaaaa aaaaaaaaaaaaaaaaaaaaaaaaaa aaaaaaaaaaaaaaa");
    std::cout << enc.getPlain() << std::endl;
    enc.encode();
    std::cout << enc.getCipher() << std::endl;
    enc.decode();
    std::cout << enc.getPlain() << std::endl;

    return 0;
}