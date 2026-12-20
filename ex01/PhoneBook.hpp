/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shadya <shadya@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 15:14:36 by shadya            #+#    #+#             */
/*   Updated: 2026/12/20 19:30:23 by shadya           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

#include "Contact.hpp"

class   PhoneBook
{
    private:
        static const int MAX_CONTACTS = 8;

        Contact contacts[MAX_CONTACTS];
        int     index;
        int     contactCount;

    public:
        PhoneBook();

        void    addContact();
};

#endif