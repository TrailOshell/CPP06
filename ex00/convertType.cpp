/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   convertType.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsomchan <tsomchan@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:44:28 by tsomchan          #+#    #+#             */
/*   Updated: 2026/12/07 20:38:00 by tsomchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

void	printOther(const std::string& str)
{
	if (str == "nan" || str == "nanf")
	{
		std::cout << YLW "char  : " YLW "invalid" << std::endl; 
		std::cout << GRN "int   : " YLW "invalid" << std::endl;
		std::cout << PUR "float : " YLW "nanf"    << std::endl;
		std::cout << BLU "double: " YLW "nan"     << std::endl;
	}
	else if (str == "+inf" || str == "+inff")
	{
		std::cout << YLW "char  : " YLW "invalid" << std::endl;
		std::cout << GRN "int   : " YLW "invalid" << std::endl;
		std::cout << PUR "float : " YLW "+inff"   << std::endl;
		std::cout << BLU "double: " YLW "+inf"    << std::endl;
	}
	else if (str == "-inf" || str == "-inff")
	{
		std::cout << YLW "char  : " YLW "invalid" << std::endl;
		std::cout << GRN "int   : " YLW "invalid" << std::endl;
		std::cout << PUR "float : " YLW "-inff"   << std::endl;
		std::cout << BLU "double: " YLW "-inf"    << std::endl;
	}
}

void	convertChar(const std::string& str, size_t& len)
{
	if (DEBUG_MODE == 1) std::cout << PUR "convertChar()" NCL << std::endl;

	char	c = 0;

	if (len == 1)
		c = str[0];
	else
		c = str[1];

	if (isprint(c))
	{
		std::cout << YLW "char  : " << CYN <<                 "'" << c << "'" << std::endl;
		std::cout << GRN "int   : " << CYN << static_cast<int>(c)             << std::endl;
		std::cout << PUR "float : " << CYN << static_cast<float>(c)  << ".0f" << std::endl;
		std::cout << BLU "double: " << CYN << static_cast<double>(c) << ".0"  << std::endl;
	}
	else
		std::cout << YLW "char  : " << YLW "Non displayable" << std::endl;
}

void	convertInt(const std::string& str)
{
	if (DEBUG_MODE == 1) std::cout << PUR "convertInt()" NCL << std::endl;
	
	long	l = std::atol(str.c_str());

	std::cout << YLW "char  : ";
	if (l < 0 || l > 127)
		std::cout << YLW "invalid: outside of char range" << std::endl;
	else
	{
		if (isprint(l))
			std::cout << CYN << "'" << static_cast<char>(l) << "'" << std::endl;
		else
			std::cout << YLW << "Non displayable" << std::endl;
	}
	std::cout << GRN "int   : ";
	if (l < MIN_INT || l > MAX_INT)
		std::cout << YLW "invalid: outside of int range" << std::endl;
	else
		std::cout << CYN << static_cast<int>(l) << std::endl;
	std::cout << PUR "float : " << CYN << static_cast<float>(l)  << ".0f" << std::endl;
	std::cout << BLU "double: " << CYN << static_cast<double>(l) << ".0"  << std::endl;
}

void	convertFloat(const std::string& str)
{
	if (DEBUG_MODE == 1) std::cout << PUR "convertFloat()" NCL << std::endl;
	
	float	f = std::atof(str.c_str());
	bool	tolerance = std::fabs(f - static_cast<int>(f)) < 0.0000000000001;

	std::cout << YLW "char  : ";
	if (f < 0 || f > 127)
		std::cout << YLW "invalid: outside of char range" << std::endl;
	else
	{
		if (isprint(f))
			std::cout << CYN << "'" << static_cast<char>(f) << "'" << std::endl;
		else 
			std::cout << YLW << "Non displayable" << std::endl;
	}
	std::cout << GRN "int   : ";
	if (static_cast<long>(f) < MIN_INT || static_cast<long>(f) > MAX_INT)
		std::cout << YLW "invalid: outside of int range" << std::endl;
	else
		std::cout << CYN << static_cast<int>(f) << std::endl;
	std::cout << PUR "float : ";
	if (f < MIN_FLOAT || f > MAX_FLOAT)
		std::cout << YLW "invalid: outside of float range" << std::endl;
	else
		std::cout << CYN << f << (tolerance ? ".0f" : "f") << std::endl;
	std::cout << BLU "double: " << static_cast<double>(f) << (tolerance ? ".0" : "") << std::endl;
}

void	convertDouble(const std::string& str)
{
	if (DEBUG_MODE == 1) std::cout << PUR "convertDouble()" NCL << std::endl;
	
	double		d = std::atof(str.c_str());
	bool		tolerance = std::fabs(d - static_cast<int>(d)) < 0.0000000000001;

	std::cout << YLW "char  : ";
	if (d < 0 || d > 127)
		std::cout << YLW "invalid: outside of char range" << std::endl;
	else
	{
		if (isprint(d))
			std::cout << CYN << "'" << static_cast<char>(d) << "'" << std::endl;
		else 
			std::cout << "Non displayable" << std::endl;
	}
	std::cout << GRN "int   : ";
	if (d < MIN_INT || d > MAX_INT)
		std::cout << YLW "invalid: outside of int range" << std::endl;
	else
		std::cout << CYN << static_cast<int>(d) << std::endl;
	std::cout << PUR "float : ";
	if (d < MIN_FLOAT || d > MAX_FLOAT)
		std::cout << YLW "invalid: outside of float range" << std::endl;
	else
		std::cout << CYN << static_cast<float>(d) << (tolerance ? ".0f" : "f") << std::endl;
	std::cout << BLU "double: ";
	if (d < MIN_DOUBLE || d > MAX_DOUBLE)
		std::cout << YLW "invalid: outside of double range" << std::endl;
	else
		std::cout << CYN << d << std::endl;
}
