/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bribot <bribot@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 18:10:14 by bribot            #+#    #+#             */
/*   Updated: 2026/11/30 18:30:13 by bribot           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.tpp"

int	main(void)
{
	std::deque<int> test;

	test.push_back(14);
	test.push_back(473);
	test.push_back(37337);

	std::cout << ::easyfind(test, 37337) << std::endl;
	return (0);
}
