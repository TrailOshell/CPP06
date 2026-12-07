/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsomchan <tsomchan@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 14:36:49 by tsomchan          #+#    #+#             */
/*   Updated: 2026/12/07 23:59:17 by tsomchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

void	debugDefine()
{
	std::cout << PUR " MIN_INT    = " << CYN << MIN_INT << NCL << std::endl;
	std::cout << PUR " MAX_INT    =  " << CYN << MAX_INT << NCL << std::endl;
	std::cout << PUR " MIN_FLOAT  =  " << CYN << MIN_FLOAT << NCL << std::endl;
	std::cout << PUR " MAX_FLOAT  =  " << CYN << MAX_FLOAT << NCL << std::endl;
	std::cout << PUR "-MAX_FLOAT  = "  << CYN << MINUS_MAX_FLOAT << NCL << std::endl;
	std::cout << PUR " MIN_DOUBLE =  " << CYN << MIN_DOUBLE << NCL << std::endl;
	std::cout << PUR " MAX_DOUBLE =  " << CYN << MAX_DOUBLE << NCL << std::endl;
	std::cout << PUR "-MAX_DOUBLE = "  << CYN << MINUS_MAX_DOUBLE << NCL << std::endl;
}

void test_convert(std::string str)
{
	std::cout << CYN << str << GRN "  ========== === == =" << NCL << std::endl;

	ScalarConverter::convert(str);
	
	int len = str.length() + std::strlen("  ========== === == =");
	if (len > 80)
		len = 80;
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

	test_convert("179769214872194741924871294871982471421214421411231234523453534252345252435834725324534523545234523542345235452342412312312312321321304444444444444345345234857589825479834759823475983472584358734578423587403295873409578023547809237850923478509237850234785098347509823475098347642385753423453453535234583249582.0f");
	test_convert("-179769214872194741924871294871982471421214421411231234523453534252345252435834725324534523545234523542345235452342412312312312321321304444444444444345345234857589825479834759823475983472584358734578423587403295873409578023547809237850923478509237850234785098347509823475098347642385753423453453535234583249582.0f");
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
		std::cout << CYN "Please enter any following data type: " YLW "char, " GRN "int, " PUR "float, " BLU "double";
	else
		test_convert(argv[1]);

	return (0);
}
