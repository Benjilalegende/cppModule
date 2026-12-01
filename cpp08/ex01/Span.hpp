/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bribot <bribot@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:01:24 by bribot            #+#    #+#             */
/*   Updated: 2026/12/01 20:28:30 by bribot           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <exception>
#include <vector>

class Span
{
	public :

	Span();
	Span(unsigned int N);
	Span(Span& to_copy);
	Span &operator=(Span& to_copy);
	~Span();

	void addNumber(int to_add);
	unsigned int shortestSpan();
	unsigned int longestSpan();
	void addNumber_lot(int start, int end, unsigned int jump);
	void showSpan();

	class TooMuchIntException : public std::exception
	{
		virtual const char* what() const throw()
		{
			return "Too Much Int";
		}
	};

	class NotEnoughException : public std::exception
	{
		virtual const char* what() const throw()
		{
			return "Not enough Int";
		}
	};


	private :
	std::vector<int> tab;
	unsigned int nbr_of_int;
	unsigned int	Big_N;

};
