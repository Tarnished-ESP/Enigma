#include "headers/Enigma.h"

int main() {
    Enigma enc;
    std::string key = enc.getKey();
    std::cout << key.length() << "-";
    std::cout << key;
    std::cout << std::endl;

    enc.setKey("bcdefghijklmnopqrstuvwxyza");
    std::cout << key.length() << "-" << enc.getKey() << std::endl;

    return 0;
}