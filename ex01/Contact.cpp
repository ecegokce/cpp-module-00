/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egokce <egokce@student.42kocaeli.com.tr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 22:04:46 by egokce            #+#    #+#             */
/*   Updated: 2025/11/02 22:04:47 by egokce           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

Contact::Contact()
{
	name = "";
	lastName = "";
	nickname = "";
	phoneNumber = "";
	darkestSecret = "";
}

void	Contact::setName(const std::string name)
{
	this->name = name;
}

void	Contact::setLastName(const std::string lastName)
{
	this->lastName = lastName;
}

void	Contact::setNickname(const std::string nickname)
{
	this->nickname = nickname;
}

void	Contact::setPhoneNumber(const std::string phoneNumber)
{
	this->phoneNumber = phoneNumber;
}

void	Contact::setDarkestSecret(const std::string darkestSecret)
{
	this->darkestSecret = darkestSecret;
}

std::string	Contact::getName(void) const
{
	return (name);
}

std::string	Contact::getLastName(void) const
{
	return (lastName);
}

std::string	Contact::getNickname(void) const
{
	return (nickname);
}

std::string	Contact::getPhoneNumber(void) const
{
	return (phoneNumber);
}

std::string	Contact::getDarkestSecret(void) const
{
	return (darkestSecret);
}
