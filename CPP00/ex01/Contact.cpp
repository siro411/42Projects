#include "Contact.hpp"
#include <iostream>
#include <sstream>

std::string Contact::normalize(const std::string& s){
    std::istringstream iss(s);
    std::string word, result;
    while(iss >> word) {
        if(!result.empty())
            result += ' ';
        result += word;
    }
    return result;
}

// 读一行，直到不为空；遇到 EOF 返回 false
bool Contact::readField(const std::string& prompt, std::string& out) {
    while (true) {
        std::cout << prompt;
        if (!std::getline(std::cin, out))
            return false;            // Ctrl+D
        out = normalize(out);
        if (!out.empty())
            return true;             // 有非空白字符
        std::cout << "This field can't be empty.\n";
    }
}

bool Contact::input() {
    return readField("please enter your first name: ", first_name)
        && readField("please enter your last name: ", last_name)
        && readField("please enter your nickname: ", nickname)
        && readField("please enter your phone number: ", phone_number)
        && readField("please enter your darkest secret: ", darkest_secret);
}

const std::string& Contact::getFirstName() const{
    return first_name;
}

const std::string& Contact::getLastName() const{
    return last_name;
}

const std::string& Contact::getNickname() const{
    return nickname;
}

void Contact::print() const {
    std::cout << "First name: " << first_name
                << "\nLast name: " << last_name
                << "\nNickname: " << nickname
                << "\nPhone number: " << phone_number
                << "\nDarkest secret: " << darkest_secret << '\n';
}
