/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/17 17:07:45 by dperez-p          #+#    #+#             */
/*   Updated: 2026/05/17 20:45:29 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AMateria.hpp"
#include "Ice.hpp"
#include "Cure.hpp"
#include "Character.hpp"
#include "MateriaSource.hpp"

int main()
{
	IMateriaSource* src = new MateriaSource();
	src->learnMateria(new Ice());
	src->learnMateria(new Cure());
	ICharacter* me = new Character("me");
	AMateria* tmp;
	tmp = src->createMateria("ice");
	me->equip(tmp);
	tmp = src->createMateria("cure");
	me->equip(tmp);
	ICharacter* bob = new Character("bob");
	me->use(0, *bob);
	me->use(1, *bob);
	delete bob;
	delete me;
	delete src;

	std::cout << "\n--- Extra tests ---" << std::endl;
	IMateriaSource* src2 = new MateriaSource();
	src2->learnMateria(new Ice());
	src2->learnMateria(new Cure());

	Character alice("alice");
	Character dummy("dummy");
	AMateria* tmp2;

	tmp2 = src2->createMateria("ice");
	alice.equip(tmp2);
	tmp2 = src2->createMateria("cure");
	alice.equip(tmp2);
	tmp2 = src2->createMateria("ice");
	alice.equip(tmp2);
	tmp2 = src2->createMateria("cure");
	alice.equip(tmp2);
	alice.use(0, dummy);
	alice.use(1, dummy);
	alice.unequip(1);
	tmp2 = src2->createMateria("ice");
	alice.equip(tmp2);
	alice.use(1, dummy);
	alice.unequip(8);
	alice.use(3, dummy);

	Character copy(alice);
	copy.use(0, dummy);
	Character assigned("assigned");
	assigned = alice;
	assigned.use(2, dummy);

	AMateria* overflow = src2->createMateria("ice");
	alice.equip(overflow);
	delete overflow;

	delete src2;

	return 0;
}