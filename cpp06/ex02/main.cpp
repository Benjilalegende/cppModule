/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bribot <bribot@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 23:45:52 by bribot            #+#    #+#             */
/*   Updated: 2026/11/17 16:57:15 by bribot           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "A.hpp"
#include "B.hpp"
#include "C.hpp"
#include "Base.hpp"

int main(void)
{
	srand(time(NULL));
	Base *to_create;
	int i = 0;

	while (i++ <= 15)
	{
		std::cout << "-------- New object ---------------" << std::endl;
		to_create = generate();
		identify(*to_create);
		identify(to_create);
		delete to_create;
	}
	return (0);
}
