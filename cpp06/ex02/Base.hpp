/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Base.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bribot <bribot@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 23:52:46 by bribot            #+#    #+#             */
/*   Updated: 2026/11/17 16:54:41 by bribot           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BASE_HPP
#define BASE_HPP

#include <time.h>
#include <stdlib.h>
#include <iostream>

class Base
{
	public :
	virtual ~Base();

};

Base *generate(void);
void identify(Base *p);
void identify(Base& p);




#endif
