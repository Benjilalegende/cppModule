/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.tpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bribot <bribot@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 18:00:53 by bribot            #+#    #+#             */
/*   Updated: 2026/11/30 18:26:58 by bribot           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"

template <typename T>
int	easyfind(T cont, int to_find)
{
	unsigned long int	i = 0;
	unsigned long int size = cont.size();

	while (i < size)
	{
		if (cont[i] == to_find)
			return (i);
		i++;
	}
	return (-1);
}
