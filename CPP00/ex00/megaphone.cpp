#include <cctype>
#include <iostream>
#include <string>

int main(int argc, char *argv[]){
    if(argc == 1){
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << '\n';
        return 0;
    }
    std::string out;
    for (int i = 1;i < argc; i++){
        for(const char *p = argv[i]; *p; ++p){
            out += static_cast<char>(std::toupper(static_cast<unsigned char>(*p)));
        }
    }
    std::cout << out << '\n';
    return 0;
}

/*
$>./megaphone "shhhhh... I think the students are asleep..."
SHHHHH... I THINK THE STUDENTS ARE ASLEEP...
$>./megaphone Damnit " ! " "Sorry students, I thought this thing was off."
DAMNIT ! SORRY STUDENTS, I THOUGHT THIS THING WAS OFF.
$>./megaphone
* LOUD AND UNBEARABLE FEEDBACK NOISE *
$
*/