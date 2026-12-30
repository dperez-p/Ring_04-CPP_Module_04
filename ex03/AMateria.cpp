/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/17 15:47:41 by dperez-p          #+#    #+#             */
/*   Updated: 2026/05/17 18:51:47 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AMateria.hpp"

/* Default constructor called */
AMateria::AMateria()
{
	std::cout << "[AMateria] Default constructor called." << std::endl;
}

/* Argument constructor called */
AMateria::AMateria(std::string const &type) : materia(type)
{
	std::cout << "[AMateria] Argument constructor called." << std::endl;
}

/* Copy constructor */
AMateria::AMateria(const AMateria &other)
{
	(void)other;
	std::cout << "[AMateria] Copy constrcutor called" << std::endl;
}

/* Assignment operator overloaded */
AMateria& AMateria::operator=(const AMateria &other)
{
	(void)other;
	std::cout << "[AMaterial] Assignment operator called" << std::endl;
	return (*this);
}

/* Destrcutor definition */
AMateria::~AMateria()
{
	std::cout << "[AMateria] Destrcutor called." << std::endl;
}

/* Type getter */
std::string const &AMateria::getType() const
{
	return (this->materia);
}

void	AMateria::use(ICharacter &target)
{
	std::cout << "Is supposed that i'm not able to use it" << target.getName() << std::endl;
}