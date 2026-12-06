/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsomchan <tsomchan@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 17:25:01 by tsomchan          #+#    #+#             */
/*   Updated: 2026/12/06 17:35:43 by tsomchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"
#include "Style.hpp"

int main(void)
{
	Data *data    = new Data;
	data->name    = "Caliban";
	data->age     = 42;
	data->surname = "Edison";

	uintptr_t raw    = Serializer::serialize(data);
	Data *serialized = Serializer::deserialize(raw);

	std::cout << serialized->name    << std::endl;
	std::cout << serialized->age     << std::endl;
	std::cout << serialized->surname << std::endl;

	delete data;

	return (0);
}
