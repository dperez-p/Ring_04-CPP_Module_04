/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/13 17:59:42 by dperez-p          #+#    #+#             */
/*   Updated: 2026/05/18 10:25:52 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
	const Animal* j = new Dog();
	const Animal* i = new Cat();
	delete j;
	delete i;

	const int count = 4;
	Animal* animals[count];

	for (int idx = 0; idx < count; idx++)
	{
		if (idx < count / 2)
			animals[idx] = new Dog();
		else
			animals[idx] = new Cat();
	}

	for (int idx = 0; idx < count; idx++)
		animals[idx]->makeSound();

	std::cout << "\n--- Deep Copy Testing ---" << std::endl;

	Dog basicDog;
	{
		Dog copyDog = basicDog;
	}
	Dog assignedDog;
	assignedDog = basicDog;

	Cat basicCat;
	{
		Cat copyCat = basicCat;
	}
	Cat assignedCat;
	assignedCat = basicCat;

	std::cout << "\n--- Array Deletion ---" << std::endl;
	for (int idx = 0; idx < count; idx++)
		delete animals[idx];

	std::cout << "\n--- Wrong test ---" << std::endl;
	const WrongAnimal* wrong = new WrongCat();
	std::cout << "Type: " << wrong->getType() << std::endl;
	wrong->makeSound();
	delete wrong;

	std::cout << "\n---End of main ---" << std::endl;
	return 0;
}
