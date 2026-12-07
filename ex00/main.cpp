/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsomchan <tsomchan@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 14:36:49 by tsomchan          #+#    #+#             */
/*   Updated: 2026/12/08 03:23:19 by tsomchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

void printRepeat(std::string text, int n, std::string color)
{
	if (color == "")
		color = NCL;

	std::cout << color;

	while (n--)
		std::cout << text;

	std::cout << NCL << std::endl;
}

void test_convert(std::string str, std::string text)
{
	int len = std::strlen("  ========== === == =");

	if (text == "")
	{
		std::cout << CYN << str << GRN "  ========== === == =" << NCL << std::endl;
		len += str.length();
	}
	else
	{
		std::cout << CYN << text << GRN "  ========== === == =" << NCL << std::endl;
		len += text.length();
	}

	ScalarConverter::convert(str);
	
	if (len > 80)
		len = 80;
	printRepeat("‾", len, GRN);
}

void test_all()
{
	std::cout << YLW "===== " PUR "pseudo-literals" YLW " =====" << std::endl;
	test_convert(  "nan", "");
	test_convert( "nanf", "");
	test_convert( "+inf", "");
	test_convert("+inff", "");
	test_convert( "-inf", "");
	test_convert("-inff", "");

	std::cout << YLW "===== " PUR "MIN MAX DEFINE" YLW " =====" << std::endl;
	test_convert("2147483647", "MAX_INT");
	test_convert("-2147483648", "MIN_INT");
	test_convert("2147483648", "MAX_INT + 1");
	test_convert("-2147483649", "MIN_INT - 1");
	test_convert("340282000000000000000000000000000000000.0f", " MAX_FLOAT");
	test_convert("-340282000000000000000000000000000000000.0f", "-MAX_FLOAT");
	// test_convert("340282000000000000000000000000000000000.1f", " MAX_FLOAT + 0.1f");
	// test_convert("-340282000000000000000000000000000000000.1f", "-MAX_FLOAT - 0.1f" );
	// test_convert("340282000000000000000000000000000000001.0f", " MAX_FLOAT + 1.0f");
	// test_convert("-340282000000000000000000000000000000001.0f", "-MAX_FLOAT - 1.0f" );
	test_convert("3402820000000000000000000000000000000000.0f", " MAX_FLOAT * 10f");
	test_convert("-3402820000000000000000000000000000000000.0f", "-MAX_FLOAT * 10f" );
	test_convert("179769000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000.0", " MAX_DOUBLE");
	test_convert("-179769000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000.0", "-MAX_DOUBLE");
	
	
	std::cout << YLW "===== " PUR "case " YLW "INT" YLW " =====" << std::endl;
	test_convert( "0", "");
	test_convert( "1", "");
	test_convert("-1", "");
	test_convert("42", "");
	test_convert("1000000000000", "");
	
	std::cout << YLW "===== " PUR "case " YLW "CHAR" YLW " =====" << std::endl;
	test_convert("*", "");
	test_convert("A", "");
	test_convert(" ", "space char");
	test_convert("\t", "\\t");
	test_convert("\n", "\\n");
	
	std::cout << YLW "===== " PUR "case " PUR "FLOAT" YLW " =====" << std::endl;
	test_convert("4242424242424242424242424242.0f", "");
	test_convert("-4242424242424242424242424242.0f", "");

	std::cout << YLW "===== " PUR "case " BLU "DOUBLE" YLW " =====" << std::endl;
	test_convert("17976921487219474192487129487198247142121447598347258483249582.0", "");
	test_convert("-1797692148721947419248712948719824714873459582.0", "");
	
	std::cout << YLW "===== " PUR "case " RED "INVALID" YLW " =====" << std::endl;
	test_convert("a10", "");
	test_convert("100000000a000", "");
	test_convert("100000000000a", "");
	test_convert("10000000.0000a", "");
}

void	debugDefine()
{
	std::cout << PUR " MIN_INT    = "  << CYN << MIN_INT << NCL << std::endl;
	std::cout << PUR " MAX_INT    =  " << CYN << MAX_INT << NCL << std::endl;
	std::cout << PUR " MIN_FLOAT  =  " << CYN << MIN_FLOAT << NCL << std::endl;
	std::cout << PUR " MAX_FLOAT  =  " << CYN << MAX_FLOAT << NCL << std::endl;
	std::cout << PUR "-MAX_FLOAT  = "  << CYN << MINUS_MAX_FLOAT << NCL << std::endl;
	std::cout << PUR " MIN_DOUBLE =  " << CYN << MIN_DOUBLE << NCL << std::endl;
	std::cout << PUR " MAX_DOUBLE =  " << CYN << MAX_DOUBLE << NCL << std::endl;
	std::cout << PUR "-MAX_DOUBLE = "  << CYN << MINUS_MAX_DOUBLE << NCL << std::endl;
}

int main(int argc, char **argv)
{
	if (DEBUG_MODE >= 1) std::cout << CYN "DEBUG_MODE = " << DEBUG_MODE << std::endl;

	if (DEBUG_MODE == 2)
		debugDefine();

	if (DEBUG_MODE >= 1 && !argv[1])
	{
		test_all();
		return (0);
	}

	if (argc != 2)
		std::cout << CYN "Please enter any following data type: " YLW "char, " GRN "int, " PUR "float, " BLU "double" NCL << std::endl;
	else
		test_convert(argv[1], "");

	return (0);
}
