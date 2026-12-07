/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whichType.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsomchan <tsomchan@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:31:11 by tsomchan          #+#    #+#             */
/*   Updated: 2026/12/08 02:56:15 by tsomchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

static int	isPseudoLiteral(const std::string& str)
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

	while (str[i] && ( i < (12 - isSigned) ))
		if (!isdigit(str[i++]))
			return 0;

	bool     foundDot = false;
	while (str[i] && ( i < len))
	{
		if (!isdigit(str[i]))
		{
			if (str[i] == '.')
				if (foundDot == true)
					return 0;
				else
					foundDot = true;
			else if (i != len - 1 && str[i] == 'f')
				return 0;
			else
				return 0;
		}
		i++;
	}

	std::cout << "i = " << i << std::endl;
	std::cout << "len = " << len << std::endl;

	return 1;
}

static int	isDecimal(const std::string& str, size_t& len, size_t& dot)
{
	for (int j = dot - 1; j >= 0; j--)
	{
		if (!isdigit(str[j]))
		{
			if (j != 0)
				return 0;
			if (j == 0 && str[j] != '+' && str[j] != '-')
				return 0;
		}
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
    if      (dot == std::string::npos)
    {
        if (isPseudoLiteral(str))   return PSDLTR;
        if (isChar(str, len)) return CHAR;
        if (isInt(str, len))  return INT;
    }
	else if (dot != std::string::npos)
	{
		if (isDecimal(str, len, dot))
		{
			if      (f != std::string::npos) return FLOAT;
			else if (f == std::string::npos) return DOUBLE;
		}
	}
    
	return INVALID;
}
