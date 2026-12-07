/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsomchan <tsomchan@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 14:45:01 by tsomchan          #+#    #+#             */
/*   Updated: 2026/12/08 00:52:42 by tsomchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter(void) { }

ScalarConverter::ScalarConverter(ScalarConverter const &src)
{
    *this = src;
}

ScalarConverter::~ScalarConverter(void) { }

ScalarConverter	&ScalarConverter::operator=(ScalarConverter const &copy)
{
	(void)copy;
	return *this;
}

void	printLiteral(const std::string& str)
{
	std::cout << YLW "char  : " YLW "impossible" << std::endl; 
	std::cout << GRN "int   : " YLW "impossible" << std::endl;
	
	if (str == "nan" || str == "nanf")
	{
		std::cout << PUR "float : " YLW "nanf"    << std::endl;
		std::cout << BLU "double: " YLW "nan"     << std::endl;
	}
	else if (str == "+inf" || str == "+inff")
	{
		std::cout << PUR "float : " YLW "+inff"   << std::endl;
		std::cout << BLU "double: " YLW "+inf"    << std::endl;
	}
	else if (str == "-inf" || str == "-inff")
	{
		std::cout << PUR "float : " YLW "-inff"   << std::endl;
		std::cout << BLU "double: " YLW "-inf"    << std::endl;
	}
}

void	debugConvertVal(char c, int i, float f, double d, long l, bool tolerance)
{
	std::cout << PUR "c = " << YLW << c << NCL << std::endl;
	std::cout << PUR "l = " << YLW << l << NCL << std::endl;
	std::cout << PUR "i = " << YLW << i << NCL << std::endl;
	std::cout << PUR "f = " << YLW << f << NCL << std::endl;
	std::cout << PUR "d = " << YLW << d << NCL << std::endl;
	std::cout << PUR "tolerance = " << YLW << tolerance << NCL << std::endl;
}

void    ScalarConverter::convert(const std::string& str)
{
    size_t  len = str.length();
    e_type  type = whichType(str, len);

    char	c;
	int		i;
	float	f;
	double	d;
	long 	l = 0;
    bool    tolerance = true;
	
    switch (type)
	{
        case INVALID:
			if (DEBUG_MODE >= 1) std::cout << PUR "case " RED "INVALID" << NCL << std::endl;
            std::cout << RED "Invalid input" NCL << std::endl;
            break;
        case LITERAL:
			if (DEBUG_MODE >= 1) std::cout << PUR "case " CYN "LITERAL" << NCL << std::endl;
            printLiteral(str);
            break;
		case CHAR:
			if (DEBUG_MODE >= 1) std::cout << PUR "case " YLW "CHAR:" NCL << std::endl;
			c = str[0];
			i = static_cast<int>(c);
			f = static_cast<float>(c);
			d = static_cast<double>(c);
            tolerance = 1;
			break;
		case INT:
			if (DEBUG_MODE >= 1) std::cout << PUR "case " GRN "INT:" NCL << std::endl;
			l = std::atol(str.c_str());
			i = static_cast<int>(l);
			c = static_cast<char>(l);
			f = static_cast<float>(l);
			d = static_cast<double>(l);
            tolerance = ((std::fabs(l) <= 999999));
			if (DEBUG_MODE == 2) debugConvertVal(c, i, f, d, l, tolerance);
			break;
		case FLOAT:
			if (DEBUG_MODE >= 1) std::cout << PUR "case " PUR "FLOAT:" NCL << std::endl;
            d = std::atof(str.c_str());
            f = std::atof(str.c_str());
            c = static_cast<char>(f);
			i = static_cast<int>(f);
			l = std::atol(str.c_str());
            tolerance = ((std::fabs(l) <= 999999) && (std::fabs(f - i) < 0.0000000000001));
			if (DEBUG_MODE == 2) debugConvertVal(c, i, f, d, l, tolerance);
			break;
		case DOUBLE:
			if (DEBUG_MODE >= 1) std::cout << PUR "case " BLU "DOUBLE:" NCL << std::endl;
            d = std::atof(str.c_str());
			c = static_cast<char>(d);
			i = static_cast<int>(d);
			f = static_cast<float>(d);
			l = std::atol(str.c_str());
            tolerance = ((std::fabs(l) <= 999999) && (std::fabs(d - i) < 0.0000000000001));
			if (DEBUG_MODE == 2) debugConvertVal(c, i, f, d, l, tolerance);
			break;
		default:
			f = std::numeric_limits<float>::quiet_NaN();
			d = std::numeric_limits<double>::quiet_NaN();
	}

    if (type == LITERAL || type == INVALID)
        return ;
    
	std::cout << YLW "char  : ";
	if (l < 0 || l > 127)
		std::cout << YLW "impossible" << std::endl;
	else if (l < 32 || l > 126)
		std::cout << WHT "Non displayable" << std::endl;
	else
		std::cout << WHT "'" << GRN << c << WHT "'" << NCL << std::endl;

	// int
	std::cout << GRN "int   : ";
	if (d >= MIN_INT && d <= MAX_INT)
		std::cout << CYN << i << std::endl;
	else
		std::cout << YLW "impossible" << std::endl;

	// float
	std::cout << PUR "float : ";
	if (f >= MINUS_MAX_FLOAT && f <= MAX_FLOAT)
		std::cout << CYN << f << (tolerance ? ".0f" : "f") << NCL << std::endl;
	else
		std::cout << YLW "impossible" << std::endl;

	// double
    std::cout << BLU "double: ";
	if (d >= MINUS_MAX_DOUBLE && d <= MAX_DOUBLE)
		std::cout << CYN << d << (tolerance ? ".0" : "") << NCL << std::endl;
	else
		std::cout << YLW "impossible" << std::endl;

	
}

void printRepeat(std::string text, int n, std::string color)
{
	if (color == "")
		color = NCL;

	std::cout << color;

	while (n--)
		std::cout << text;

	std::cout << NCL << std::endl;
}