/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsomchan <tsomchan@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 17:25:01 by tsomchan          #+#    #+#             */
/*   Updated: 2026/12/08 16:14:25 by tsomchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"

int main(int argc, char** argv)
{
	if (argc == 4)
	{
		Data *data    = new Data;
		data->name    = argv[1];
		data->surname = argv[2];
		data->age     = std::atoi(argv[3]);

		std::cout << BLU "name   : " << CYN << data->name << " " << data->surname << NCL << std::endl;
		std::cout << BLU "age    : " << YLW << data->age  << NCL << std::endl;
		
		uintptr_t raw    = Serializer::serialize(data);

		std::cout << YLW << "uintptr_t raw = " << CYN << raw    << NCL << std::endl;

		Data *serialized = Serializer::deserialize(raw);

		std::cout << BLU "name   : " << CYN << serialized->name << " " << serialized->surname << NCL << std::endl;
		std::cout << BLU "age    : " << YLW << serialized->age  << NCL << std::endl;
		
		delete data;

		return (0);
	}

	Data *data    = new Data;
	data->name    = "Caliban";
	data->surname = "Edison";
	data->age     = 42;

	uintptr_t raw    = Serializer::serialize(data);
	Data *serialized = Serializer::deserialize(raw);

	std::cout << BLU "name   : " << CYN << serialized->name << " " << serialized->surname << NCL << std::endl;
	std::cout << BLU "age    : " << YLW << serialized->age     << NCL << std::endl;

	delete data;

	return (0);
}
