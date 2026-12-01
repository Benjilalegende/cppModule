/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bribot <bribot@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/25 15:35:38 by benji             #+#    #+#             */
/*   Updated: 2026/11/09 15:25:52 by bribot           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

int	main(void)
{
	srand(time(NULL));
	Intern someRandomIntern;
	Bureaucrat test(1, "tester");
	AForm* rrf;
	rrf = someRandomIntern.makeForm("shrubbery creation", "Bender");
	if (rrf)
	{
		test.signAForm(*rrf);
		test.executeForm(*rrf);
	}
	delete (rrf);
	rrf = someRandomIntern.makeForm("robotomy request", "Bender");
	if (rrf)
	{
		test.signAForm(*rrf);
		test.executeForm(*rrf);
	}
	delete (rrf);
	rrf = someRandomIntern.makeForm("presidential pardon", "Bender");
	if (rrf)
	{
		test.signAForm(*rrf);
		test.executeForm(*rrf);
	}
	delete (rrf);
	rrf = someRandomIntern.makeForm("Nothing", "Bender");
	if (rrf)
	{
		test.signAForm(*rrf);
		test.executeForm(*rrf);
	}
	delete (rrf);
	return (0);
}
