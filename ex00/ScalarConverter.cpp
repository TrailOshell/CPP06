/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsomchan <tsomchan@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 14:45:01 by tsomchan          #+#    #+#             */
/*   Updated: 2026/12/07 17:43:59 by tsomchan         ###   ########.fr       */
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

void printRepeat(std::string text, int n, std::string color)
{
	if (color == "")
		color = NCL;

	std::cout << color;

	while (n--)
		std::cout << text;

	std::cout << NCL << std::endl;
}