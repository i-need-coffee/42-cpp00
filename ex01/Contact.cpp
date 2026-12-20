/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shadya <shadya@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 15:23:08 by shadya            #+#    #+#             */
/*   Updated: 2026/12/20 17:54:13 by shadya           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

/* Setters */

void    Contact::setFirstName(const std::string& firstName)
{
    this->firstName = firstName;
}

void    Contact::setLastName(const std::string& lastName)
{
    this->lastName = lastName;
}

void    Contact::setNickname(const std::string& nickname)
{
    this->nickname = nickname;
}

void    Contact::setPhoneNumber(const std::string& phoneNumber)
{
    this->phoneNumber = phoneNumber;
}

void    Contact::setDarkestSecret(const std::string& darkestSecret)
{
    this->darkestSecret = darkestSecret;
}

/* Getters */

std::string    Contact::getFirstName() const
{
    return this->firstName;
}

std::string    Contact::getLastName() const
{
    return this->lastName;
}

std::string    Contact::getNickname() const
{
    return this->nickname;
}

std::string    Contact::getPhoneNumber() const
{
    return this->phoneNumber;
}

std::string    Contact::getDarkestSecret() const
{
    return this->darkestSecret;
}
