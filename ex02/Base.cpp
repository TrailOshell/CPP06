/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Base.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsomchan <tsomchan@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 17:38:46 by tsomchan          #+#    #+#             */
/*   Updated: 2026/12/07 17:26:21 by tsomchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"

void printRepeat(std::string text, int n, std::string color)
{
	if (color == "")
		color = NCL;

	std::cout << color;

	while (n--)
		std::cout << text;

	std::cout << NCL << std::endl;
}