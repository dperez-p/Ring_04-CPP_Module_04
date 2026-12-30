/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/17 16:54:50 by dperez-p          #+#    #+#             */
/*   Updated: 2026/05/17 18:56:32 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Ice.hpp"

/* Default constructor called */
Ice::Ice() : AMateria("ice")
{
	std::cout << "[Ice] Default constructor called." << std::endl;
}

/* Copy constructor */
Ice::Ice(const Ice &other) : AMateria(other)
{
	std::cout << "[Ice] Copy constrcutor called" << std::endl;
}

/* Asignment opeator overload */
Ice& Ice::operator=(const Ice &other)
{
	if (this != &other)
	{
		this->materia = other.materia;
	}
	std::cout << "[Ice] Assignment operator called" << std::endl;
	return (*this);
}

/* Destructor */
Ice::~Ice()
{
	std::cout << "[Ice] Destructor called." << std::endl;
}

/* Clone redefinition for ice */
AMateria* Ice::clone() const
{
	Ice *clone = new Ice;
	return (clone);
}

/* Use method overload */
void	Ice::use(ICharacter &other)
{
	std::cout << "* shoots an ice bolt at " << other.getName() << " *" << std::endl;
}
