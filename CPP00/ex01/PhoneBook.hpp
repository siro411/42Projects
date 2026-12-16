#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include "Contact.hpp"
#include <string>

class PhoneBook 
{
private:
    std::string owner;
    int contactCount;
    int nextIndex;
    static const int kMax = 8;
    Contact contacts[kMax];

public:
    PhoneBook(const std::string& o);
    void addContact(const Contact& newContact);
    static std::string formatColumn(const std::string& str);
    void searchContact() const;
    void displayContacts() const;
};

#endif