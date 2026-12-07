/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsomchan <tsomchan@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 14:36:49 by tsomchan          #+#    #+#             */
/*   Updated: 2026/12/07 20:15:12 by tsomchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

void test_convert(std::string str)
{
	std::cout << CYN << str << GRN "  ========== === == =" << NCL << std::endl;

	ScalarConverter::convert(str);
	
	int len = str.length() + std::strlen("  ========== === == =");
	printRepeat("‾", len, GRN);
}

void test_all()
{
	test_convert( "0");
	test_convert( "1");
	test_convert("-1");
	
	test_convert(  "nan");
	test_convert( "nanf");
	test_convert( "+inf");
	test_convert("+inff");
	test_convert( "-inf");
	test_convert("-inff");
}

int main(int argc, char **argv)
{
	
	if (DEBUG_MODE == 1)
		test_all();

	if (argc != 2)
		std::cout << CYN "Please enter any following data type: " YLW "char, " GRN "int, " PUR "float, " BLU "double";
	else
		test_convert(argv[1]);

	return (0);
}
