/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsomchan <tsomchan@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 17:38:19 by tsomchan          #+#    #+#             */
/*   Updated: 2026/12/07 18:58:45 by tsomchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

#include <iostream>
#include <cstdlib>
#include <ctime>

Base *generate(void)
{
	int i = rand() % 3;

	std::cout << CYN "random number   = " << YLW << i << NCL << std::endl;

	switch (i)
	{
		case 0:  return new A;
		case 1:  return new B;
		case 2:  return new C;
		default: return NULL;
	}
}

void identify(Base *p)
{
	if      (dynamic_cast<A*>(p)) std::cout << GRN "A" NCL << std::endl;
	else if (dynamic_cast<B*>(p)) std::cout << BLU "B" NCL << std::endl;
	else if (dynamic_cast<C*>(p)) std::cout << YLW "C" NCL << std::endl;
}

void identify(Base &p)
{
	try {
		(void) dynamic_cast<A&>(p);
		std::cout << GRN "A " NCL;
	}
	catch (std::exception &e) {
		if (DEBUG_MODE == 1) std::cerr << RED << e.what() << NCL << " ";
	}
	
	try {
		(void) dynamic_cast<B&>(p);
		std::cout << BLU "B " NCL;
	}
	catch (std::exception &e) {
		if (DEBUG_MODE == 1) std::cerr << RED << e.what() << NCL << " ";
	}
	
	try {
		(void) dynamic_cast<C&>(p);
		std::cout << YLW "C " NCL;
	}
	catch (std::exception &e) {
		if (DEBUG_MODE == 1) std::cerr << RED << e.what() << NCL << " ";
	}

	std::cout << std::endl;
}

int main(void)
{
	srand(time(NULL));
	
	Base *ptr = generate();
	Base &ref = *ptr;

	std::cout << PUR "identify(" CYN "ptr" PUR ") --> " NCL;
	identify(ptr);
	
	std::cout << PUR "identify(" CYN "ref" PUR ") --> " NCL;
	identify(ref);
	
	delete ptr;
	
	return 0;
}
