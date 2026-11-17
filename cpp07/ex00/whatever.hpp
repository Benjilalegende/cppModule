/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whatever.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bribot <bribot@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 17:44:11 by bribot            #+#    #+#             */
/*   Updated: 2026/11/17 18:02:31 by bribot           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

template <typename T> void swap(T &x, T &y)
{
	T tmp = x;
	x = y;
	y = tmp;

}

template <typename T> T min(T x, T y)
{
	if (x <= y)
		return (x);
	return (y);
}

template <typename T> T max(T x, T y)
{
	if (x >= y)
		return (x);
	return (y);
}
