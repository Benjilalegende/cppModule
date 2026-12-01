/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bribot <bribot@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 12:53:38 by bribot            #+#    #+#             */
/*   Updated: 2026/11/19 13:51:57 by bribot           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include "Array.hpp "
#include "Array.tpp"

int main(void)
{
	Array<std::string> obj(8);

	Array<std::string> obj2(obj);
	obj.put_to_42();
	obj.print();
	Array<std::string> obj3(obj);
	obj.print();

	std::cout << "--------- TEST --------" << std::endl;
	obj2.print();
	obj2 = obj;
	obj2.print();
	std::cout << obj.size() << std::endl;
	try
	{
		std::cout << obj[12] << std::endl;
	}
	catch (...)
	{
		std::cout << "LA CA MARCHE PAS" << std::endl;
	}
	try
	{
		std::cout << obj[5] << std::endl;
	}
	catch (...)
	{
		std::cout << "LA CA MARCHE PAS" << std::endl;
	}
	return (0);
}
