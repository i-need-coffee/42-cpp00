/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shadya <shadya@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 15:16:41 by shadya            #+#    #+#             */
/*   Updated: 2026/12/20 17:56:06 by shadya           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include "Contact.hpp"

#include <iostream>

int	main(void)
{
	PhoneBook	phoneBook;
	Contact		contact;

    contact.setFirstName("John");
    contact.setLastName("Smith");
    contact.setNickname("Johnny");
	contact.setPhoneNumber("007");
	contact.setDarkestSecret("Has a teddybear lover");

    std::cout << "First name: " << contact.getFirstName() << std::endl;
    std::cout << "Last name: " << contact.getLastName() << std::endl;
    std::cout << "Nickname: " << contact.getNickname() << std::endl;
	std::cout << "Phone number: " << contact.getPhoneNumber() << std::endl;
	std::cout << "Darkest secret: " << contact.getDarkestSecret() << std::endl;

	return 0;
}
