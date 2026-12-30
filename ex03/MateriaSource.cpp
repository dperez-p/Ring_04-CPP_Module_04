/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.cpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/17 18:24:46 by dperez-p          #+#    #+#             */
/*   Updated: 2026/05/17 20:33:21 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MateriaSource.hpp"

MateriaSource::MateriaSource()
{
	std::cout << "[MateriaSource] Default constructor called." << std::endl;
	for (int i = 0; i < SLOT; i++)
	{
		this->learnedMateria[i] = NULL;
	}
}

MateriaSource::MateriaSource(const MateriaSource &other)
{
	std::cout << "[MateriaSource] Copy constructor called." << std::endl;
	*this = other;
}

MateriaSource &MateriaSource::operator=(const MateriaSource &other)
{
	if (this != &other)
	{
		for (int i = 0; i < SLOT; i++)
		{
			if (this->learnedMateria[i])
				delete (this->learnedMateria[i]);
			this->learnedMateria[i] = NULL;
		}
		for (int i = 0; i < SLOT; i++)
		{
			if (other.learnedMateria[i])
				this->learnedMateria[i] = other.learnedMateria[i]->clone();
		}
	}
	std::cout << "[MateriaSource] assignment operator called." << std::endl;
	return (*this);
}

MateriaSource::~MateriaSource()
{
		for (int i = 0; i < SLOT; i++)
		{
			if (this->learnedMateria[i])
				delete (this->learnedMateria[i]);
		}
		std::cout << "[MateriaSource] Destructor called." << std::endl;
}

void MateriaSource::learnMateria(AMateria *materiaToLearn)
{
	if (!materiaToLearn)
		return ;
	for (int i = 0; i < SLOT; i++)
	{
		if (!this->learnedMateria[i])
		{
			this->learnedMateria[i] = materiaToLearn;
			return ;
		}
	}
	delete materiaToLearn;
	std::cout << "[MateriaSource] Learned materia slots are full!" << std::endl;
}

AMateria* MateriaSource::createMateria(std::string const &type)
{
	for (int i = 0; i < SLOT; i++)
	{
		if (this->learnedMateria[i] && this->learnedMateria[i]->getType() == type)
			return (this->learnedMateria[i]->clone());
	}
	std::cout << "[MateriaSource] No materia with type: " << type << std::endl;
	return (0);
}
