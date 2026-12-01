/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bribot <bribot@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 12:28:06 by bribot            #+#    #+#             */
/*   Updated: 2026/11/19 13:38:52 by bribot           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"

template<typename T>
Array<T>::Array()
{
	T *arr_t = new T[0]();
	size = 0;
	arr = arr_t;
}

template<typename T>
Array<T>::Array(unsigned int n)
{
	T *arr_t = new T[n]();
	_size = n;
	this->arr = arr_t;
}

template<typename T>
void	Array<T>::print()
{
	unsigned int i = 0;

	while (i < _size)
	{
		std::cout << arr[i];
		i++;
	}
	std::cout << std::endl;
}

template<typename T>
Array<T>::~Array()
{
	delete[] arr;
}

template<typename T>
Array<T>::Array(Array<T>& to_assign)
{
	unsigned int i = 0;
	T *arr_t = new T[to_assign._size]();

	_size = to_assign._size;
	while (i < to_assign._size)
	{
		arr_t[i] = to_assign.arr[i];
		i++;
	}
	arr = arr_t;
}

template<typename T>
Array<T> &Array<T>::operator=(Array<T>& to_assign)
{
	if (this == &to_assign)
		return (*this);
	delete[] arr;
	T *arr_t = new T[to_assign._size]();
	this->_size = to_assign._size;
	unsigned int i = 0;
	while (i < _size)
	{
		arr_t[i] = to_assign.arr[i];
		i++;
	}
	this->arr = arr_t;
	return (*this);
}

template<typename T>
void	Array<T>::put_to_42()
{
	unsigned int i = 0;

	while(i < _size)
	{
		arr[i] = 42;
		i++;
	}
}

template <typename T>
T& Array<T>::operator[](unsigned int idx)
{
	if (idx >= _size)
		throw Array<T>::OutOfBoundException();
	return (arr[idx]);
}
template <typename T>
unsigned int Array<T>::size()
{
	return (_size);
}
