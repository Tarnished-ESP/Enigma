#include "../headers/Encrypt.h"

Encrypt::Encrypt() : _plain(), _cipher() {}

std::string Encrypt::plain() const { return _plain; }
std::string Encrypt::cipher() const {return _cipher; }

void Encrypt::read(std::string _file) {
    
    //On admet qu'un fichier n'est pas forcément qu'une ligne, mais peut être un text entier
    //Donc on fait en sorte de crypté ou décrypté par 4080 caractères (taille d'une case mémoire HDD)
    //https://cplusplus.com/doc/tutorial/files/

    std::streampos _chunk = 4080;                               //type spécialisé pr buffer et file positioning
    char _memblock[_chunk];

    std::ifstream File(_file, std::ios::ate);                   //std::ios::ate -> option d'ouverture qui met le
    //                                                                             cruseur à la fin du fichier
    
    while (File) {                                          //Tant que flux est valide
        File.read(_memblock, _chunk);                       //lit 4080 octets si possibles
        //std::streamsize n = File.gcount();                  //streamsize type int spécialisé pr nb char transférés ds op
        //                                                      Donc get le nb de char lu
        _plain.append(_memblock);
    }

    File.close();
    
}

void Encrypt::write(std::string _file) {
    std::ofstream File(_file);
    File << _cipher;
    File.close();
}

