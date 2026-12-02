#include "headers/Encrypt.h"

int main() {
    Encrypt test;
    test.read("./tests/TESTENCYPT2.txt");
    std::cout << test.cipher();


    return 0;
}