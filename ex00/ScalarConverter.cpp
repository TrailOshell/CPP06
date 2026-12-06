/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsomchan <tsomchan@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 14:45:01 by tsomchan          #+#    #+#             */
/*   Updated: 2026/12/06 17:17:01 by tsomchan         ###   ########.fr       */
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

static int	isOther(const std::string& str)
{
	if (str == "nan" || str == "nanf" || str == "+inf" || str == "+inff" || str == "-inf" || str == "-inff")
		return 1;
	return 0;
}

static int	isChar(const std::string& str, size_t& len)
{
	if (len == 1 && !isdigit(str[0]))
		return 1;
	if (len == 3 && str[0] == '\'' && str[2] == '\'')
		return 1;
	return 0;
}

static int	isInt(const std::string& str, size_t& len)
{
	bool	isSigned = false;
	int		i = 0;

	if (str[0] == '-' || str[0] == '+')
	{
		isSigned = true;
		i++;
	}

	while (str[i] && ( len > 0 ) && ( len < (12 - isSigned) ))
		if (!isdigit(str[i++]))
			return 0;
	return 1;
}

static int	isFloat(const std::string& str, size_t& len, size_t& dot)
{
	for (int j = dot - 1; j >= 0; j--)
	{
		if (!isdigit(str[j]) && j != 0)
			return 0;
		if (!isdigit(str[j]) && j == 0 && str[j] != '+' && str[j] != '-')
			return 0;
	}
	for (size_t i = dot + 1; i < len; i++)
	{
		if (!isdigit(str[i]) && str[i] != 'f')
			return 0;
		if (str[i] == 'f' && i != len - 1)
			return 0;
	}
	return 1;
}

e_type  whichType(const std::string& str, size_t& len)
{
    size_t  dot = str.find('.');
    size_t  f   = str.find('f');
    if (dot == std::string::npos)
    {
        if (isOther(str))
            return OTHER;
        if (isChar(str, len))
            return CHAR;
        if (isInt(str, len))
            return INT;
    }
    if      (f != std::string::npos && dot != std::string::npos)
    {
        if (isFloat(str, len, dot))
        return FLOAT;
    }
    else if (f == std::string::npos && dot != std::string::npos)
        return DOUBLE;
    return INVALID;
}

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

static void printCastChar(void &cast)
{
	if (isprint(cast))
		std::cout << CYN << "'" << static_cast<char>(cast) << "'" << std::endl;
	else
		std::cout << YLW << "Non displayable" << std::endl;
}

void	convertChar(const std::string& str, size_t& len)
{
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
	long	l = std::atol(str.c_str());

	std::cout << YLW "char  : ";
	if (l < 0 || l > 127)
		std::cout << YLW "invalid" << std::endl;
	else
	{
		if (isprint(l))
			std::cout << CYN << "'" << static_cast<char>(l) << "'" << std::endl;
		else
			std::cout << YLW << "Non displayable" << std::endl;
	}
	std::cout << GRN "int   : ";
	if (l < MIN_INT || l > MAX_INT)
		std::cout << YLW "invalid" << std::endl;
	else
		std::cout << CYN << static_cast<int>(l) << std::endl;
	std::cout << PUR "float : " << CYN << static_cast<float>(l)  << ".0f" << std::endl;
	std::cout << BLU "double: " << CYN << static_cast<double>(l) << ".0"  << std::endl;
}

void	convertFloat(const std::string& str)
{
	float	f = std::atof(str.c_str());
	bool	tolerance = std::fabs(f - static_cast<int>(f)) < 0.0000000000001;

	std::cout << YLW "char  : ";
	if (f < 0 || f > 127)
		std::cout << YLW "invalid" << std::endl;
	else
	{
		if (isprint(f))
			std::cout << CYN << "'" << static_cast<char>(f) << "'" << std::endl;
		else 
			std::cout << YLW << "Non displayable" << std::endl;
	}
	std::cout << GRN "int   : ";
	if (static_cast<long>(f) < MIN_INT || static_cast<long>(f) > MAX_INT)
		std::cout << YLW "invalid" << std::endl;
	else
		std::cout << CYN << static_cast<int>(f) << std::endl;
	std::cout << PUR "float : ";
	if (f < MIN_FLOAT || f > MAX_FLOAT)
		std::cout << YLW "invalid" << std::endl;
	else
		std::cout << CYN << f << (tolerance ? ".0f" : "f") << std::endl;
	std::cout << BLU "double: " << static_cast<double>(f) << (tolerance ? ".0" : "") << std::endl;
}

void	convertDouble(const std::string& str)
{
	double		d = std::atof(str.c_str());
	bool		tolerance = std::fabs(d - static_cast<int>(d)) < 0.0000000000001;

	std::cout << YLW "char  : ";
	if (d < 0 || d > 127)
		std::cout << YLW "invalid" << std::endl;
	else
	{
		if (isprint(d))
			std::cout << CYN << "'" << static_cast<char>(d) << "'" << std::endl;
		else 
			std::cout << "Non displayable" << std::endl;
	}
	std::cout << GRN "int   : ";
	if (d < MIN_INT || d > MAX_INT)
		std::cout << YLW "invalid" << std::endl;
	else
		std::cout << CYN << static_cast<int>(d) << std::endl;
	std::cout << PUR "float : ";
	if (d < MIN_FLOAT || d > MAX_FLOAT)
		std::cout << YLW "invalid" << std::endl;
	else
		std::cout << CYN << static_cast<float>(d) << (tolerance ? ".0f" : "f") << std::endl;
	std::cout << BLU "double: ";
	if (d < MIN_DOUBLE || d > MAX_DOUBLE)
		std::cout << YLW "invalid" << std::endl;
	else
		std::cout << CYN << d << std::endl;
}

void    ScalarConverter::convert(const std::string& str)
{
    size_t  len = str.length();
    e_type  type = whichType(str, len);
    switch(type)
    {
        case INVALID:
            std::cout << RED << "Invalid input" << std::endl;
            break;
        case OTHER:
            printOther(str);
            break;
        case CHAR:
            convertChar(str, len);
            break;
        case INT:
            convertInt(str);
            break;
        case FLOAT:
            convertFloat(str);
            break;
        case DOUBLE:
            convertDouble(str);
            break;
    }
}
