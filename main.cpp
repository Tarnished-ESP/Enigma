#include "headers/Enigma.h"

int main() {
    //pas oublié que '\' permet de faire des commande, pour print faire '\\'
    std::cout <<"            _                       " << std::endl;
    std::cout <<"           (_)                      " << std::endl;
    std::cout <<"  ___ _ __  _  __ _ _ __ ___   __ _ " << std::endl;
    std::cout <<" / _ \\ '_ \\| |/ _` | '_ ` _ \\ / _` |" << std::endl;
    std::cout <<"|  __/ | | | | (_| | | | | | | (_| |" << std::endl;
    std::cout <<" \\___|_| |_|_|\\__, |_| |_| |_|\\__,_|" << std::endl;
    std::cout <<"               __/ |                " << std::endl;
    std::cout <<"              |___/                 " << std::endl << std::endl << std::endl;

    std::cout <<"Do you want to encode (0) or decode (1) ? ";
    std::string ans1;
    std::cin >> ans1;

    while (ans1 != "0" && ans1 != "1") {
        std::cout <<"are you dumb ? '0' to encode or '1' to decode, what do you want : ";
        std::cin >> ans1;    
    }
    sens _sens = ans1 == "0" ? sens::encoding : sens::decoding; 

    
    
    Enigma enc;

    std::cout << std::endl << "Give me the 3 keys of your rotors or '-1' to set to default : " << std::endl;
    std::cout << "by default : 'abcdefghijklmnopqrstuvwxyz' for all 3 rotors" << std::endl << std::endl;
    std::string stringKey;

    for (int i = 1; i <= 3; i++) {
        while (true) {
            try {
                std::cin >> stringKey;
                if (stringKey == "-1") {break; }
                Keys _key;
                _key.setKey(stringKey);
                enc.setKey(i, _key);
            }
            catch(const std::invalid_argument& e)
            {
                std::cerr << e.what() << "\nPlease try again for key" << i << " or leave empty for default \n";
            }
        }
    }
    
    std::cout << std::endl << "Input your message or '-1' to read a file : " << std::endl << std::endl;
    std::string msg;
    std::cin >> msg;

    if (msg == "-1") {
        std::cout << "What's the name of your file (be carefull of typing error) : ";
        std::string file;
        std::cin >> file;

        enc.read(file, _sens);
        if ((bool) _sens) { enc.decode(); } else { enc.encode(); }
        file.append(".out");
        enc.write(file, _sens);
    } else {
        if ((bool) _sens) { 
            enc.setCipher(msg);
            enc.decode();
            std::cout << std::endl << "Your message is : \n" << enc.getPlain() << std::endl;
        } else {
            enc.setPlain(msg);
            enc.encode();
            std::cout <<std::endl << "Your encoded message is : \n" << enc.getCipher() << std::endl;
        }
    }

    return 0;
}