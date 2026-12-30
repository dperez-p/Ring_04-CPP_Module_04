/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/13 18:00:32 by dperez-p          #+#    #+#             */
/*   Updated: 2026/05/18 10:08:06 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

/* Default constructor */
Cat::Cat() : Animal("Cat")
{
	std::cout << "[Cat] Default constructor called" << std::endl;
	brain = new Brain();
}

/* Copy constructor */
Cat::Cat(const Cat &other) : Animal(other)
{
	std::cout << "[Cat] Copy constructor called" << std::endl;
	brain = new Brain(*other.brain);
}

Cat& Cat::operator=(const Cat &other)
{
	std::cout << "[Cat] Assignment operator." << std::endl;
	if (this != &other)
	{
		Animal::operator=(other);
		delete brain;
		brain = new Brain(*other.brain);
	}
	return *this;
}

Cat::~Cat()
{
	delete brain;
	std::cout << "[Cat] Destructor called" << std::endl;
}

void Cat::makeSound() const
{
	std::cout << "Miau " << std::endl;
}