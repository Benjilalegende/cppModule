/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bribot <bribot@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:40:32 by bribot            #+#    #+#             */
/*   Updated: 2026/12/01 20:35:15 by bribot           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

Span::Span()
{
	nbr_of_int = 0;
	Big_N = 0;
}

Span::Span(unsigned int N)
{
	nbr_of_int = 0;
	Big_N = N;
}

Span::Span(Span& to_copy)
{
	unsigned int i = 0;
	nbr_of_int = to_copy.nbr_of_int;
	Big_N = to_copy.Big_N;
	while (i < Big_N)
	{
		tab.push_back(to_copy.tab[i]);
		i++;
	}
}

Span::~Span()
{

}

Span &Span::operator=(Span& to_copy)
{
	if (this == &to_copy)
		return *this;

	unsigned int i = 0;
	this->nbr_of_int = to_copy.nbr_of_int;
	this->Big_N = to_copy.Big_N;
	while (i < this->Big_N)
	{
		this->tab.push_back(to_copy.tab[i]);
		i++;
	}
	return (*this);
}

void Span::addNumber(int to_add)
{
	if (nbr_of_int + 1 <= Big_N)
	{
		nbr_of_int++;
		tab.push_back(to_add);
		return ;
	}
	else
	{
		throw TooMuchIntException();
	}
}

unsigned int find_shortest(int f, int s)
{
	if (f < s)
		return (s - f);
	return (f - s);
}

unsigned int Span::shortestSpan()
{
	unsigned int	i = 0;
	unsigned int	j = 0;
	unsigned int shortest;
	unsigned int tmp;
	if (nbr_of_int <= 1)
	{
		throw NotEnoughException();
	}
	shortest = find_shortest(tab[0], tab[1]);
	while (i < nbr_of_int)
	{
		j = i + 1;
		while (j < nbr_of_int)
		{
			tmp = find_shortest(tab[i], tab[j]);
			if (tmp < shortest)
				shortest = tmp;
			j++;
		}
		i++;
	}
	return (shortest);
}

unsigned int Span::longestSpan()
{
	int lower;
	int higher;
	unsigned int i = 0;

	if (nbr_of_int <= 1)
	{
		throw NotEnoughException();
	}
	lower = tab[0];
	higher = lower;
	while (i < nbr_of_int)
	{
		if (tab[i] < lower)
			lower = tab[i];
		if (tab[i] > higher)
			higher = tab[i];
		i++;
	}
	return (higher - lower);
}

void Span::addNumber_lot(int start, int end, unsigned int jump)
{
	if (end < start)
	{
		throw TooMuchIntException();
	}
	while (start <= end)
	{
		this->addNumber(start);
		start += jump;
	}
	return ;
}

void Span::showSpan()
{
	unsigned int i = 0;

	while (i < nbr_of_int)
	{
		std::cout << "[" << tab[i] << "]";
		i++;
	}
	std::cout << std::endl;
}
