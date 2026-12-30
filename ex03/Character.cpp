/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/17 17:30:09 by dperez-p          #+#    #+#             */
/*   Updated: 2026/05/17 20:37:02 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Character.hpp"

/* Default constructor */
Character::Character()
{
	std::cout << "[Character] Default constructor called." << std::endl;
	for (int i = 0; i < SLOTS; i++)
	{
		this->inventory[i] = NULL;
	}
	for (int i = 0; i < UNEQUIP_SLOTS; i++)
	{
		this->unequipedMaterials[i] = NULL;
	}
}

/* Argument constructor */
Character::Character(std::string giveName) : name(giveName)
{
	std::cout << "[Character] Argument constructor called." << std::endl;
	for (int i = 0; i < SLOTS; i++)
	{
		this->inventory[i] = NULL;
	}
	for (int i = 0; i < UNEQUIP_SLOTS; i++)
	{
		this->unequipedMaterials[i] = NULL;
	}
}

/* Copy constructor */
Character::Character(const Character &other)
{
	std::cout << "[Character] Copy constructor called." << std::endl;
	for (int i = 0; i < SLOTS; i++)
	{
		this->inventory[i] = NULL;
	}
	for (int i = 0; i < UNEQUIP_SLOTS; i++)
	{
		this->unequipedMaterials[i] = NULL;
	}
	*this = other;
}

/* Overload operator */
Character& Character::operator=(const Character &other)
{
	if (this != &other)
	{
		this->name = other.name;
		for (int i = 0; i < UNEQUIP_SLOTS; i++)
		{
			if (this->unequipedMaterials[i])
			{
				delete this->unequipedMaterials[i];
				this->unequipedMaterials[i] = NULL;
			}
		}
		for (int i = 0; i < UNEQUIP_SLOTS; i++)
		{
			if (other.unequipedMaterials[i])
				this->unequipedMaterials[i] = other.unequipedMaterials[i]->clone();
		}
		for (int i = 0; i < SLOTS; i++)
		{
			if (this->inventory[i])
			{
				delete this->inventory[i];
				this->inventory[i] = NULL;
			}
		}
		for (int i = 0; i < SLOTS; i++)
		{
			if (other.inventory[i])
				this->inventory[i] = other.inventory[i]->clone();
		}
	}
	return (*this);
}

/* Destructor */
Character::~Character()
{
	for (int i = 0; i < SLOTS; i++)
	{
		if (this->inventory[i])
			delete this->inventory[i];
	}
	for (int i = 0; i < UNEQUIP_SLOTS; i++)
	{
		if (this->unequipedMaterials[i])
			delete this->unequipedMaterials[i];
	}
	std::cout << "[Character] Destructor called." << std::endl;
}

const std::string& Character::getName() const
{
	return (this->name);
}

void	Character::equip(AMateria* m)
{
	if (!m)
		return;
	for (int i = 0; i < SLOTS; i++)
	{
		if (!this->inventory[i])
		{
			this->inventory[i] = m;
			std::cout << "Equiped " << m->getType() << " in invetory slot: " << i << std::endl;
			return ;
		}
	}
	return ;
}

void	Character::unequip(int idx)
{
	if (idx < 0 || idx >= SLOTS)
	{
		std::cout << "Invalid slot number provided!" << std::endl;
		return ;
	}
	else if (!this->inventory[idx])
	{
		std::cout << "Invetory slot is already empty!" << std::endl;
		return ;
	}
	else
	{
		for (int i = 0; i < UNEQUIP_SLOTS; i++)
		{
			if (!this->unequipedMaterials[i])
			{
				this->unequipedMaterials[i] = this->inventory[idx];
				this->inventory[idx] = NULL;
				return ;
			}
		}
		return ;
	}
}

void	Character::use(int idx, ICharacter &target)
{
	if (idx < 0 || idx >= SLOTS)
	{
		std::cout << "Invalid slot number provided!" << std::endl;
		return ;
	}
	else if (!this->inventory[idx])
	{
		std::cout << "Invetory slot is empty!" << std::endl;
		return ;
	}
	else
	{
		this->inventory[idx]->use(target);
	}
}
