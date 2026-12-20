/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shadya <shadya@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 15:14:32 by shadya            #+#    #+#             */
/*   Updated: 2026/12/20 19:58:29 by shadya           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

#include <iostream>
#include <string>

PhoneBook::PhoneBook()
{
    this->index = 0;
    this->contactCount = 0;
}

void    PhoneBook::addContact()
{
    std::string firstName;
    std::string lastName;
    std::string nickname;
    std::string phoneNumber;
    std::string darkestSecret;

    while (firstName.empty()) {
        std::cout << "Enter first name: ";
        std::getline(std::cin, firstName);
        if (firstName.empty())
            std::cout << "First name cannot be empty!" << std::endl;
    }

    std::cout << "Enter last name: ";
    std::getline(std::cin, lastName);

    std::cout << "Enter nickname: ";
    std::getline(std::cin, nickname);

    std::cout << "Enter phone number: ";
    std::getline(std::cin, phoneNumber);

    std::cout << "Enter darkest secret: ";
    std::getline(std::cin, darkestSecret);

    this->contacts[this->index].setFirstName(firstName);
    this->contacts[this->index].setLastName(lastName);
    this->contacts[this->index].setNickname(nickname);
    this->contacts[this->index].setPhoneNumber(phoneNumber);
    this->contacts[this->index].setDarkestSecret(darkestSecret);

    this->index = (this->index + 1) % MAX_CONTACTS;

    if (this->contactCount < MAX_CONTACTS)
        this->contactCount++;
}
