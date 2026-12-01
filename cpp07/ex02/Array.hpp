/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bribot <bribot@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 12:21:03 by bribot            #+#    #+#             */
/*   Updated: 2026/11/19 13:38:22 by bribot           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

template <typename T>
class Array
{
	public:
	Array();
	Array(unsigned int n);
	Array(Array<T>& to_assign);
	void	put_to_42();
	Array<T> &operator=(Array<T>& to_assign);
	T& operator[](unsigned int idx);
	void print();
	unsigned int size();
	~Array();

	class OutOfBoundException : public std::exception
	{
		public:

	};

	private:
	T *arr;
	unsigned int _size;
};
