/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Base.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bribot <bribot@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 23:17:25 by bribot            #+#    #+#             */
/*   Updated: 2026/11/17 16:54:18 by bribot           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

Base::~Base(void)
{

}

Base *generate(void)
{
	int tmp = rand() % 3;

	Base *to_return;

	if (tmp == 0)
	{
		to_return = new A();
		return (to_return);
	}
	if (tmp == 1)
	{
		to_return = new B();
		return (to_return);
	}
	else
	{
		to_return = new C();
		return (to_return);
	}
}

void identify(Base *p)
{
	if(dynamic_cast<A*>(p))
		std::cout << "type is : A" << std::endl;
	if(dynamic_cast<B*>(p))
		std::cout << "type is : B" << std::endl;
	if(dynamic_cast<C*>(p))
		std::cout << "type is : C" << std::endl;
}

void identify(Base &p)
{
	try
	{
		A &a = dynamic_cast<A&>(p);
		(void)a;
		std::cout << "type is : A" << std::endl;
	}
	catch(std::exception & e)
	{}
	try
	{
		B &b = dynamic_cast<B&>(p);
		(void)b;
		std::cout << "type is : B" << std::endl;
	}
	catch(std::exception & e)
	{}
	try
	{
		C &c = dynamic_cast<C&>(p);
		(void)c;
		std::cout << "type is : C" << std::endl;
	}
	catch(std::exception & e)
	{}
}
