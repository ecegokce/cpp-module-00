/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egokce <egokce@student.42kocaeli.com.tr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 22:04:51 by egokce            #+#    #+#             */
/*   Updated: 2025/11/02 22:04:52 by egokce           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

int main(void)
{
	PhoneBook	phoneBook;
	std::string	str;

	std::cout << "\n";
	std::cout << "┌─────────────────────────────────┐" << std::endl;
	std::cout << "│          MY  PHONEBOOK          │" << std::endl;
	std::cout << "├─────────────────────────────────┤" << std::endl;
	std::cout << "│ Commands:                       │" << std::endl;
	std::cout << "│   ADD    : Add new contact      │" << std::endl;
	std::cout << "│   SEARCH : View contacts        │" << std::endl;
	std::cout << "│   EXIT   : Quit                 │" << std::endl;
	std::cout << "└─────────────────────────────────┘" << std::endl;
	
	while (1)
	{
		std::cout << "\n";
		std::cout << "Enter command: ";
		std::getline(std::cin, str);
		if (str == "EXIT")
		{
			std::cout << "\nSee you!" << std::endl;
			break;
		}
		else if (str == "ADD")
		{
			phoneBook.add();
		}
		else if (str == "SEARCH")
		{
			phoneBook.search();
		}
		else
			std::cout << "   Please select a command from the “ADD/SEARCH/EXIT” options." << std::endl;
	}
	return (0);
}
