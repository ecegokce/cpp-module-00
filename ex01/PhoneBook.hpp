/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egokce <egokce@student.42kocaeli.com.tr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 22:05:07 by egokce            #+#    #+#             */
/*   Updated: 2025/11/02 22:10:44 by egokce           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONE_BOOK_HPP
# define PHONE_BOOK_HPP

#include "Contact.hpp"

class PhoneBook
{
	private:
		Contact contacts[8];
		int		contactNumber;
		int		flag;
	
	public:
		PhoneBook();

		void	add(void);
		void	addName(void);
		void	addLastName(void);
		void	addNickname(void);
		void	addPhoneNumber(void);
		void	addDarkestSecret(void);

		void	search(void) const;
		void	detailSearch(void) const;
};

#endif
