#include "PhoneBook.hpp"
#include <iostream>

int main() {
    PhoneBook pb1("Anna");
    while(true){
        std::cout << "please enter a command: ADD or SEARCH or EXIT\n";
        std::string cmd;
        if (!std::getline(std::cin, cmd))
            return 0;

        if (cmd == "ADD") {
            Contact c1;
            if(!c1.input()){
                return 0;
            }
            pb1.addContact(c1);
            pb1.displayContacts();
        }else if (cmd == "EXIT"){
            return 0;
        }else if(cmd == "SEARCH"){
            pb1.searchContact();
        }
    }
    return 0;
}