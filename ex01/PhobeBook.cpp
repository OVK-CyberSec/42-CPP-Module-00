#include "PhoneBook.hpp"
#include <iostream>
#include <iomanip>

PhoneBook::PhoneBook() : index(0), total(0) {}

std::string PhoneBook::formatField(std::string str) const
{
    if (str.length() > 10)
        return str.substr(0, 9) + ".";
    return str;
}

void PhoneBook::addContact()
{
    std::string fn, ln, nn, pn, ds;

    std::cout << "First Name: ";
    std::getline(std::cin, fn);
    std::cout << "Last Name: ";
    std::getline(std::cin, ln);
    std::cout << "Nickname: ";
    std::getline(std::cin, nn);
    std::cout << "Phone Number: ";
    std::getline(std::cin, pn);
    std::cout << "Darkest Secret: ";
    std::getline(std::cin, ds);

    if (fn.empty() || ln.empty() || nn.empty() || pn.empty() || ds.empty())
    {
        std::cout << "Error: Fields cannot be empty." << std::endl;
        return;
    }

    contacts[index].setContact(fn, ln, nn, pn, ds);

    index = (index + 1) % 8;
    if (total < 8)
        total++;
}

void PhoneBook::searchContact() const
{
    if (total == 0)
    {
        std::cout << "PhoneBook is empty." << std::endl;
        return;
    }

    std::cout << std::setw(10) << "Index" << "|"
              << std::setw(10) << "First Name" << "|"
              << std::setw(10) << "Last Name" << "|"
              << std::setw(10) << "Nickname" << std::endl;

    for (int i = 0; i < total; i++)
    {
        std::cout << std::setw(10) << i << "|"
                  << std::setw(10) << formatField(contacts[i].getFirstName()) << "|"
                  << std::setw(10) << formatField(contacts[i].getLastName()) << "|"
                  << std::setw(10) << formatField(contacts[i].getNickname())
                  << std::endl;
    }

    std::cout << "Enter index: ";
    std::string input;
    std::getline(std::cin, input);

    int i = input[0] - '0';
    if (input.length() != 1 || i < 0 || i >= total)
    {
        std::cout << "Invalid index." << std::endl;
        return;
    }

    std::cout << "First Name: " << contacts[i].getFirstName() << std::endl;
    std::cout << "Last Name: " << contacts[i].getLastName() << std::endl;
    std::cout << "Nickname: " << contacts[i].getNickname() << std::endl;
    std::cout << "Phone Number: " << contacts[i].getPhoneNumber() << std::endl;
    std::cout << "Darkest Secret: " << contacts[i].getDarkestSecret() << std::endl;
}