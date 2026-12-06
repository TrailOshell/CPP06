/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Style.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsomchan <tsomchan@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 15:02:29 by tsomchan          #+#    #+#             */
/*   Updated: 2026/12/06 16:08:31 by tsomchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Style.hpp"

std::string twoColors(std::string text, std::string c1, std::string c2)
{
	std::string str = "";

	if (c1 == "")
		c1 = CYN;
	if (c2 == "")
		c2 = CYN;

	for (unsigned long i = 0; i <= text.length(); i++)
	{
		if (i % 2 == 0)
			str += c1;
		else
			str += c2;
		str += text[i];
		str += NCL;
	}

	return (str);
}

std::string threeColors(std::string text, std::string c1, std::string c2, std::string c3)
{
	std::string str = "";

	if (c1 == "")
		c1 = CYN;
	if (c2 == "")
		c2 = CYN;
	if (c3 == "")
		c3 = CYN;

	for (unsigned long i = 0; i <= text.length(); i++)
	{
		if (i % 3 == 0)
			str += c1;
		else if (i % 3 == 1)
			str += c2;
		else
			str += c3;
		str += text[i];
		str += NCL;
	}

	return (str);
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