/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bribot <bribot@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 18:14:27 by bribot            #+#    #+#             */
/*   Updated: 2026/11/17 19:37:26 by bribot           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"

void test(char to_ite)
{
	std::cout << to_ite << " became " << (char)(to_ite + 1) << std::endl;
}

void test2(char to_ite)
{
	std::cout << to_ite << " became " << (char)(to_ite + 2) << std::endl;
}

void test3(char to_ite)
{
	std::cout << to_ite << " became " << (char)(to_ite + 3) << std::endl;
	to_ite = to_ite + 3;
}

void testconst(const char to_ite)
{
	std::cout << to_ite << " became " << (char)(to_ite + 1) << std::endl;
}

int main(void)
{
	std::string str = "abcdef";
	const int len = str.length();

	::iter(str, len, *test);
	::iter(str, len, *test2);
	::iter(str, len, *test3);
	::iter(str, len, *testconst);
	::iter(str, len, NULL);
}
