#include "../headers/Encrypt.h"

Encrypt::Encrypt() : _plain(), _cipher() {}

std::string Encrypt::getPlain() const { return _plain; }
std::string Encrypt::getCipher() const { return _cipher; }

void Encrypt::setPlain(std::string plain) { this->_plain = plain; }
void Encrypt::setCipher(std::string cipher) {this->_cipher = cipher; }

void Encrypt::read(std::string _file, sens _sens) {
    
    //On admet qu'un fichier n'est pas forcément qu'une ligne, mais peut être un text entier
    //Donc on fait en sorte de crypté ou décrypté par 4096 caractères (taille d'une case mémoire HDD)
    //https://cplusplus.com/doc/tutorial/files/

    std::ifstream File(_file);                   //std::ios::ate -> option d'ouverture qui met le
    //                                                                             cruseur à la fin du fichier
    
    if (!File.is_open()) {
        throw std::invalid_argument("Mauvais nom de fichier");
    }

    const unsigned int _chunk = 4096 ;                               //type spécialisé pr buffer et file positioning
    char _memblock[_chunk];

    while (!File.eof()) {                                          //Tant que flux est valide
        File.read(_memblock, _chunk);                           //lit 4096 octets si possibles
        std::streamsize n = File.gcount();                      //streamsize type int spécialisé pr nb char transférés ds op
        //                                                      Donc get le nb de char lu

        if (n > 0) {
            if ((bool) _sens) {
                _cipher.append(_memblock, n);
            } else {
                _plain.append(_memblock, n);
            }
        }
    }
    File.close();
}

void Encrypt::write(std::string _file, sens _sens) {
    std::ofstream File(_file);

    if ((bool) _sens) {
        File << _plain;
    } else {
        File << _cipher;
    }
    File << _cipher;
    File.close();
}

//return position in alphabet from 0 to 25
int Encrypt::positionAlphabet(char c) {
    if (c >= 'a' && c <= 'z') {
        return (c - 'a');
    } else if (c >= 'A' && c <= 'Z') {
        return (c - 'A');
    } else {throw std::invalid_argument("char not in alphabet, cannot give it's position");}
}
