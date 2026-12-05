#include "headers/Enigma.h"

int main() {
    Enigma enc;
    char* key = enc.getKey();
    std::cout << sizeof(key) << "-";
    for (int i = 0; i < sizeof(key); i++) {
        std::cout << key[i];
    }
    std::cout << std::endl;

    return 0;
}