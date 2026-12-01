/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bribot <bribot@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:01:00 by bribot            #+#    #+#             */
/*   Updated: 2026/12/01 20:44:25 by bribot           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

int main(void)
{
	Span test(8);

	test.addNumber(1);
	test.addNumber(3);
	test.addNumber(12);
	test.addNumber(18);
	std::cout << test.longestSpan() << std::endl;
	std::cout << test.shortestSpan() << std::endl;

	Span error(2);
	try
	{
		error.addNumber(1);
		error.addNumber(2);
		std::cout << "prochain appel exception" << std::endl;
		error.addNumber(3);
	}
	catch (std::exception &e)
	{
		std::cout << "Exception appele : " << e.what() << std::endl;
	}
	Span error2(2);
	try
	{
		error2.addNumber(1);
		std::cout << "prochain appel exception" << std::endl;
		error2.shortestSpan();
	}
	catch (std::exception &e)
	{
		std::cout << "Exception appele : " << e.what() << std::endl;
	}

	Span Big(10000);

	try
	{
		Big.addNumber_lot(-10, 5000, 2);
		std::cout << Big.longestSpan() << std::endl;
		std::cout << Big.shortestSpan() << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception appele : " << e.what() << std::endl;
	}

	Big.showSpan();

}
