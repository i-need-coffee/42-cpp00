/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shadya <shadya@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 15:24:24 by shadya            #+#    #+#             */
/*   Updated: 2026/12/20 17:53:24 by shadya           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_HPP
# define CONTACT_HPP

#include <string>

class   Contact
{
    private:
        std::string firstName;
        std::string lastName;
        std::string nickname;
        std::string phoneNumber;
        std::string darkestSecret;

    public:
        /* Setters */
        void        setFirstName(const std::string& firstName);
        void        setLastName(const std::string& lastName);
        void        setNickname(const std::string& nickname);
        void        setPhoneNumber(const std::string& phoneNumber);
        void        setDarkestSecret(const std::string& darkestSecret);

        /* Getters */
        std::string getFirstName() const;
        std::string getLastName() const;
        std::string getNickname() const;
        std::string getPhoneNumber() const;
        std::string getDarkestSecret() const;
};

#endif