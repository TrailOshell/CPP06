/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsomchan <tsomchan@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 17:25:01 by tsomchan          #+#    #+#             */
/*   Updated: 2026/12/07 17:32:56 by tsomchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"

int main(void)
{
	Data *data    = new Data;
	data->name    = "Caliban";
	data->age     = 42;
	data->surname = "Edison";

	uintptr_t raw    = Serializer::serialize(data);
	Data *serialized = Serializer::deserialize(raw);

	std::cout << CYN << serialized->name    << NCL << std::endl;
	std::cout << YLW << serialized->age     << NCL << std::endl;
	std::cout << CYN << serialized->surname << NCL << std::endl;

	delete data;

	return (0);
}
