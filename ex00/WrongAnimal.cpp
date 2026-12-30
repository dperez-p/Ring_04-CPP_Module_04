/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongWrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/14 13:36:08 by dperez-p          #+#    #+#             */
/*   Updated: 2026/05/14 13:36:09 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"

/* Default constructor */
WrongAnimal::WrongAnimal()
{
	std::cout << "[WrongAnimal] Default constructor " << std::endl;
}

/* Argument constructor */
WrongAnimal::WrongAnimal(std::string WrongAnimalType) : type(WrongAnimalType)
{
	std::cout << "[WrongAnimal] Argument constructor " << std::endl;
}

/* Copy constructor */
WrongAnimal::WrongAnimal(const WrongAnimal &other) : type(other.type)
{
	std::cout << "[WrongAnimal]Copy constructor " << std::endl;
}

WrongAnimal& WrongAnimal::operator=(const WrongAnimal &other)
{
	if (this != &other)
	{
		this->type = other.type;
	}
	std::cout << "[WrongAnimal] Assignment operator called for " << this->type << std::endl;
	return (*this);
}

WrongAnimal::~WrongAnimal()
{
	std::cout << "WrongAnimal " << this->type << " has been destroyed!" << std::endl;
}

std::string WrongAnimal::getType() const
{
	return (this->type);
}

void WrongAnimal::makeSound() const
{
	std::cout << "WrongAnimal makes sound" << std::endl;
}