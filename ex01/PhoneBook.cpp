/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egokce <egokce@student.42kocaeli.com.tr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 22:05:04 by egokce            #+#    #+#             */
/*   Updated: 2025/11/02 22:05:05 by egokce           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include <iomanip>
#include <cstdlib>

PhoneBook::PhoneBook()
{
	contactNumber = 0;
	flag = 0;
}

static void	control_isalpha(std::string info, int *flag)
{
	int	i;

	i = 0;
	while (info[i])
	{
		if (!isalpha(info[i]) && info[i] != ' ')
		{
			*flag = 1;
			std::cout << "   Enter only letters" << std::endl;
			break;
		}
		i++;
	}
}

void	PhoneBook::addName(void)
{
	std::string	info;
	int			flag;

	while (1)
	{
		flag = 0;
		std::cout << "Enter Name: ";
		std::getline(std::cin, info);
		if (!info.empty())
		{
			control_isalpha(info, &flag);
			if (!flag)
			{
				this->contacts[contactNumber].setName(info);
				break;
			}
		}
		else
			std::cout << "   Empty Argument" << std::endl;
	}
}

void	PhoneBook::addLastName(void)
{
	std::string	info;
	int			flag;

	while (1)
	{
		flag = 0;
		std::cout << "Enter Last Name: ";
		std::getline(std::cin, info);
		if (!info.empty())
		{
			control_isalpha(info, &flag);
			if (!flag)
			{
				this->contacts[contactNumber].setLastName(info);
				break;
			}
		}
		else
			std::cout << "   Empty Argument" << std::endl;
	}
}

void	PhoneBook::addNickname(void)
{
	std::string	info;

	while (1)
	{
		std::cout << "Enter Nickname: ";
		std::getline(std::cin, info);
		if (!info.empty())
		{
			this->contacts[contactNumber].setNickname(info);
			break;
		}
		else
			std::cout << "   Empty Argument" << std::endl;
	}
}

void	PhoneBook::addPhoneNumber(void)
{
	std::string	info;
	int			i;
	int			flag;

	while (1)
	{
		flag = 0;
		std::cout << "Enter Phone Number: ";
		std::getline(std::cin, info);
		if (!info.empty())
		{
			i = 0;
			while (info[i])
			{
				if (!('0' <= info[i] && info[i] <= '9'))
				{
					flag = 1;
					std::cout << "   Enter only numbers" << std::endl;
					break;
				}
				i++;
			}
			if (!flag)
			{
				this->contacts[contactNumber].setPhoneNumber(info);
				break;
			}
		}
		else
			std::cout << "   Empty Argument" << std::endl;
	}
}

void	PhoneBook::addDarkestSecret(void)
{
	std::string	info;

	while (1)
	{
		std::cout << "Enter Darkest Secret: ";
		std::getline(std::cin, info);
		if (!info.empty())
		{
			this->contacts[contactNumber].setDarkestSecret(info);
			break;
		}
		else
			std::cout << "   Empty Argument" << std::endl;
	}
}

void	PhoneBook::add(void)
{
	if (contactNumber == 8)
	{
		contactNumber = 0;
		flag = 1;
	}
	addName();
	addLastName();
	addNickname();
	addPhoneNumber();
	addDarkestSecret();
	contactNumber++;
	std::cout << "Successfully Added" << std::endl;
}

void	PhoneBook::detailSearch(void) const
{
	std::string	index;
	int	i;

	std::cout << "\nSelect index: ";
	std::getline(std::cin, index);
	if (index.empty())
		return ;

	i = 0;
	while (index[i])
	{
		if (!('0' <= index[i] && index[i] <= '9'))
		{
			std::cout << "Enter only numbers" << std::endl;
			return ;
		}
		i++;
	}

	i = atoi(index.c_str());

	if ((flag == 1 && 7 < i) || (flag == 0 && (contactNumber - 1) < i))
	{
		std::cout << "Please enter valid index" << std::endl;
		return ;
	}

	std::cout << "\n";
	std::cout << "Name: " << contacts[i].getName() << std::endl;
	std::cout << "Last Name: " << contacts[i].getLastName() << std::endl;
	std::cout << "Nickname: " << contacts[i].getNickname() << std::endl;
	std::cout << "Phone Number: " << contacts[i].getPhoneNumber() << std::endl;
	std::cout << "Darkest Secret: " << contacts[i].getDarkestSecret() << std::endl;
}

static std::string	setNewOutput(std::string input)
{
	std::string tmp;

	if(10 < input.length())
	{
		tmp = input.substr(0, 9);
		tmp = tmp + ".";
		return (tmp);
	}
	return (input);
}

void	PhoneBook::search(void) const
{
	int	i;
	int	nb;

	i = 0;

	std::cout << "_____________________________________________" << std::endl;
	std::cout << "|     Index|First Name| Last Name|  Nickname|" << std::endl;
	std::cout << "|----------|----------|----------|----------|" << std::endl;

	if (flag == 1)
		nb = 8;
	else
		nb = contactNumber;
	while (i < nb)
	{
		std::cout << "|";
		std::cout << std::setw(10) << i;
		std::cout << "|";
		std::cout << std::setw(10) << setNewOutput(contacts[i].getName());
		std::cout << "|";
		std::cout << std::setw(10) << setNewOutput(contacts[i].getLastName());
		std::cout << "|";
		std::cout << std::setw(10) << setNewOutput(contacts[i].getNickname());
		std::cout << "|" << std::endl;
		i++;
	}
	std::cout << "_____________________________________________" << std::endl;

	detailSearch();
}
