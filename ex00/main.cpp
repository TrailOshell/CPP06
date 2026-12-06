/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsomchan <tsomchan@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 14:36:49 by tsomchan          #+#    #+#             */
/*   Updated: 2026/12/06 16:09:10 by tsomchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"
#include "Style.hpp"

void test_convert(std::string str)
{
	std::cout << PUR "input: " << CYN << str << GRN "  ===== == =" << NCL << std::endl;

	ScalarConverter::convert(str);
	
	int len = std::strlen("input: ") + str.length() + std::strlen("  ===== == =");
	printRepeat("‾", len, GRN);
}

void test_all()
{
	test_convert( "0");
	test_convert( "1");
	test_convert("-1");
	
	test_convert("nan");
	test_convert("nanf");
	test_convert(" +inf");
	test_convert("++inf");
	test_convert(" -inf");
	test_convert("--inf");
}

int main(int argc, char **argv)
{
	
	if (DEBUG_MODE == 1)
		test_all();

	if (argc != 2)
		std::cout << "Please enter any following data type: char, int, float, double";
	else
		test_convert(argv[1]);

	return (0);
}
