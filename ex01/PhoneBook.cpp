/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shadya <shadya@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 15:14:32 by shadya            #+#    #+#             */
/*   Updated: 2026/12/20 16:33:06 by shadya           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

#include <iostream>

PhoneBook::PhoneBook(void)
{
    std::cout << "PhoneBook created!" << std::endl;
}

PhoneBook::~PhoneBook(void)
{
    std::cout << "PhoneBook destroyed!" << std::endl;
}
