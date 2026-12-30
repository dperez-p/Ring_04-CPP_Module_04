/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/17 17:22:41 by dperez-p          #+#    #+#             */
/*   Updated: 2026/05/18 10:57:46 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHARACTER_HPP
# define CHARACTER_HPP

#include "ICharacter.hpp"
#include <string>
#include <iostream>

#define SLOTS 4
#define UNEQUIP_SLOTS 4

class Character : public ICharacter
{
private:
	std::string name;
	AMateria *inventory[SLOTS];
	AMateria *unequipedMaterials[UNEQUIP_SLOTS];
public:
	Character();
	Character(std::string const giveName);
	Character(const Character &other);
	Character& operator=(const Character &other);
	~Character();

	const std::string& getName() const;
	virtual void equip(AMateria* m);
	virtual void unequip(int idx);
	virtual void use(int idx, ICharacter& target);
};

#endif