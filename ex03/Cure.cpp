/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/17 17:04:33 by dperez-p          #+#    #+#             */
/*   Updated: 2026/05/17 18:55:40 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cure.hpp"

/* Default constructor called */
Cure::Cure() : AMateria("cure")
{
	std::cout << "[Cure] Default constructor called." << std::endl;
}

/* Copy constructor */
Cure::Cure(const Cure &other) : AMateria(other)
{
	std::cout << "[Cure] Copy constrcutor called" << std::endl;
}

/* Asignment opeator overload */
Cure& Cure::operator=(const Cure &other)
{
	if (this != &other)
	{
		this->materia = other.materia;
	}
	std::cout << "[Cure] Assignment operator called" << std::endl;
	return (*this);
}

/* Destructor */
Cure::~Cure()
{
	std::cout << "[Cure] Destructor called." << std::endl;
}

/* Clone redefinition for Cure */
AMateria* Cure::clone() const
{
	Cure *clone = new Cure;
	return (clone);
}

/* Use method overload */
void	Cure::use(ICharacter &other)
{
	std::cout << "* heals " << other.getName() << "'s wounds *" <<  std::endl;
}
