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

void	debug_serializer(int argc, char** argv)
{
	// NULL pointer
	Data *nullPtr = NULL;
	uintptr_t rawNull = Serializer::serialize(nullPtr);
	Data *deserializedNull = Serializer::deserialize(rawNull);
	
	std::cout << GRN "Data " CYN "*nullPtr = " BLU "NULL;" NCL << std::endl;

	std::cout << RED "uintptr_t " CYN "rawNull = " GRN "Serializer" CYN "::" PUR "serialize(" CYN "nullPtr" PUR ")" CYN";" NCL << std::endl;
	std::cout << RED "uintptr_t " CYN "rawNull = " << YLW << rawNull << NCL << std::endl;
	
	std::cout << GRN "Data " CYN "*deserializedNull = " GRN "Serializer" CYN "::" PUR "deserialize(" CYN "rawNull" PUR ")" CYN";" NCL << std::endl;
	std::cout << GRN "Data " CYN "*deserializedNull = " YLW << deserializedNull << NCL << std::endl;
	std::cout << std::endl;
	
	// this will segfault
	// std::cout << BLU "age    : " << YLW << deserializedNull->age     << NCL << std::endl;

	// random raw uintptr_t passed to deserialize
	uintptr_t randomRaw;
	if (argc == 2)
	{
		// randomRaw = std::strtoul(argv);
		char *endptr = NULL;
		unsigned long parsed = std::strtoul(argv[1], &endptr, 0);
		// if (*(argv[1]) == '\0' || *endptr != '\0')
		if (*(argv[1]) == '\0' || *endptr != '\0' || errno == ERANGE)
		{
			if (errno == ERANGE)
				std::cerr << RED "address OUT OF RANGE: " << YLW << argv[1] << NCL << std::endl;
			else
				std::cerr << RED "Invalid raw address: " << YLW << argv[1] << NCL << std::endl;
			return;
		}
		randomRaw = static_cast<uintptr_t>(parsed);
	}
	else
		randomRaw = 0x1234;

	Data *randomPtr = Serializer::deserialize(randomRaw);

	std::cout << RED "uintptr_t " CYN "randomRaw = " << YLW << randomRaw << NCL << std::endl;
	std::cout << GRN "Data " CYN "*randomPtr = " GRN "Serializer" CYN "::" PUR "deserialize" BLU "(" CYN "fakeRaw" BLU ")" CYN";" NCL << std::endl;
	std::cout << GRN "Data " CYN "*randomPtr = " YLW << randomPtr << NCL << std::endl;

	// this will segfault
	// std::cout << BLU "age    : " << YLW << randomPtr->age     << NCL << std::endl;
}

int main(int argc, char** argv)
{
	Data *data    = new Data;

	if (DEBUG_MODE == 2)
	{
		debug_serializer(argc, argv);
		return (0);
	}

	if (argc == 4)
	{
		data->name    = argv[1];
		data->surname = argv[2];
		data->age     = std::atoi(argv[3]);
	}
	else
	{
		data->name    = "Caliban";
		data->surname = "Edison";
		data->age     = 42;
	}
	
	uintptr_t raw    = Serializer::serialize(data);
	Data *serialized = Serializer::deserialize(raw);
	
	std::cout << GRN "Data " CYN "*data = " PUR "new " CYN "Data;" NCL << std::endl;
	std::cout << BLU "name   : " << CYN << data->name << " " << data->surname << NCL << std::endl;
	std::cout << BLU "age    : " << YLW << data->age  << NCL << std::endl;
	std::cout << std::endl;
	
	std::cout << RED "uintptr_t " CYN "raw = " GRN "Serializer" CYN "::" PUR "serialize(" CYN "*data" PUR ")" CYN";" NCL << std::endl;
	std::cout << RED "uintptr_t " CYN "raw = " << YLW << raw    << NCL << std::endl;
	std::cout << std::endl;
	
	std::cout << GRN "Data " CYN "*serialized = " GRN "Serializer" CYN "::" PUR "deserialize(" CYN "raw" PUR ")" CYN";" NCL << std::endl;
	std::cout << BLU "name   : " << CYN << serialized->name << " " << serialized->surname << NCL << std::endl;
	std::cout << BLU "age    : " << YLW << serialized->age     << NCL << std::endl;
	std::cout << std::endl;

	if (data == serialized)
		std::cout << CYN "data" GRN " == " CYN "serialized" NCL << std::endl << std::endl;

	delete data;

	return (0);
}
