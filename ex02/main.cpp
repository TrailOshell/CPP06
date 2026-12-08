/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsomchan <tsomchan@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 17:38:19 by tsomchan          #+#    #+#             */
/*   Updated: 2026/12/07 19:45:12 by tsomchan         ###   ########.fr       */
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

	std::cout << GRN "random number   = " << YLW << i << NCL << std::endl;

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
		if (DEBUG_MODE == 2) std::cerr << RED << e.what() << NCL << " ";
	}
	
	try {
		(void) dynamic_cast<B&>(p);
		std::cout << BLU "B " NCL;
	}
	catch (std::exception &e) {
		if (DEBUG_MODE == 2) std::cerr << RED << e.what() << NCL << " ";
	}
	
	try {
		(void) dynamic_cast<C&>(p);
		std::cout << YLW "C " NCL;
	}
	catch (std::exception &e) {
		if (DEBUG_MODE == 2) std::cerr << RED << e.what() << NCL << " ";
	}

	std::cout << std::endl;
}

void repeatGenerate(int n)
{
	if (n <= 0)
	{
		std::cout << RED "invalid input" NCL << std::endl;
		return;
	}
	std::cout << PUR "running " << YLW << n << PUR " times" << NCL << std::endl;

	for (int i = 0; i < n; i++)
	{
		std::cout << GRN "iteration " CYN "#" << i + 1 << " "<< NCL;
		
		Base *ptr = generate();
		Base &ref = *ptr;

		std::cout << PUR "identify(" CYN "ptr" PUR ") --> " NCL;
		identify(ptr);
		
		std::cout << PUR "identify(" CYN "ref" PUR ") --> " NCL;
		identify(ref);
		
		delete ptr;
	}
}

int main(int argc, char** argv)
{
	srand(time(NULL));	

	if (DEBUG_MODE >= 1)
		repeatGenerate(5);
	else if (argc == 2)
		repeatGenerate(std::atoi(argv[1]));
	else if (argc == 1)
	{
		Base *ptr = generate();
		Base &ref = *ptr;

		std::cout << PUR "identify(" CYN "ptr" PUR ") --> " NCL;
		identify(ptr);
		
		std::cout << PUR "identify(" CYN "ref" PUR ") --> " NCL;
		identify(ref);
		
		delete ptr;
	}
	else
		std::cout << RED "invalid input" NCL << std::endl;
	
	return 0;
}
