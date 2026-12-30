/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/13 18:00:01 by dperez-p          #+#    #+#             */
/*   Updated: 2026/05/18 09:32:47 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

/* Default constructor */
Animal::Animal()
{
	std::cout << "[Animal] Default constructor " << std::endl;
}

/* Argument constructor */
Animal::Animal(std::string animalType) : type(animalType)
{
	std::cout << "[Animal] Argument constructor " << std::endl;
}

/* Copy constructor */
Animal::Animal(const Animal &other) : type(other.type)
{
	std::cout << "[Animal] Copy constructor " << std::endl;
}

Animal& Animal::operator=(const Animal &other)
{
	if (this != &other)
	{
		this->type = other.type;
	}
	std::cout << "[Animal] Assignment operator called for " << this->type << std::endl;
	return (*this);
}

Animal::~Animal()
{
	std::cout << "[Animal] " << this->type << " has been destroyed!" << std::endl;
}

std::string Animal::getType() const
{
	return (this->type);
}

void Animal::makeSound() const
{
	std::cout << this->type << "Animal makes sound" << std::endl;
}
