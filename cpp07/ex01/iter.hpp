/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bribot <bribot@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 18:41:36 by bribot            #+#    #+#             */
/*   Updated: 2026/11/17 19:37:54 by bribot           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

template<class T> void iter(T &array, const int len, void (*f)(char))
{
	int i = 0;

	if (f != NULL)
	{
		while (i < len)
		{
			f(array[i]);
			i++;
		}
	}
}
