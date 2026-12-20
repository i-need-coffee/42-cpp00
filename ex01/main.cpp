/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shadya <shadya@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 15:16:41 by shadya            #+#    #+#             */
/*   Updated: 2026/12/20 17:42:11 by shadya           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include "Contact.hpp"

#include <iostream>

int	main(void)
{
	PhoneBook	phoneBook;
	Contact		contact;

	contact.setFirstName("");
	std::string name = contact.getFirstName();
	std::cout << "name: " << name << std::endl;
	return 0;
}
