#include "PhoneBook.hpp"
#include <iomanip>
#include <iostream>
#include <sstream>


PhoneBook::PhoneBook(const std::string& o) : owner(o) , contactCount(0) , nextIndex(0) {}

void PhoneBook::addContact(const Contact& newContact){
    if(contactCount >= kMax){ 
        std::cout << "contact is full, you will replace contact No." << (nextIndex + 1) << std::endl;
    }else{
        contactCount++;
    }
    contacts[nextIndex] = newContact;
    nextIndex = (nextIndex + 1) % kMax;

    std::cout << "This contact is added: ";
    newContact.print();  
}


std::string PhoneBook::formatColumn(const std::string& str) {
    if (str.length() > 10) {
        return str.substr(0, 9) + ".";
    }
    return str;
}

void PhoneBook::searchContact() const{
    int number;
    std::string line;
    char extra;

    if (!contactCount){
        std::cout << "Empty PhoneBook" << std::endl;
        return;
    }
    for (int i = 0; i < contactCount; i++){
        std::cout <<std::setfill(' ') << std::setw(10) << (i + 1);
        std::cout << '|';
        std::cout <<std::setfill(' ') << std::setw(10) << formatColumn(contacts[i].getFirstName());
        std::cout << '|';
        std::cout <<std::setfill(' ') << std::setw(10) << formatColumn(contacts[i].getLastName());
        std::cout << '|';
        std::cout <<std::setfill(' ') << std::setw(10) << formatColumn(contacts[i].getNickname());
        std::cout << '\n';
    }

    while(true){
        std::cout << "Please enter an index to show the contact's info:\n";
        if(!std::getline(std::cin, line)){
            std::cerr << "Input error or EOF!" << std::endl;
            return;
        }
        std::istringstream iss(line);
        if(iss >> number && !(iss >> extra) && number >=1 && number <=contactCount){
            std::cout << "You entered: " << number << std::endl;
            break;
        }
        else{
            std::cout << "Invalid! Enter again" << std::endl;
        }
    }
    contacts[number - 1].print();
}

void PhoneBook::displayContacts() const {
    std::cout << owner << "'s awesome phonebook: " << std::endl;
    std::cout << "***Added Contacts***: "
                << contactCount << "/" << kMax << std::endl;
            
    for (int i = 0; i < contactCount; i++){
        std::cout << "Contact No." << i + 1 << ": ";
        contacts[i].print();
    }
}