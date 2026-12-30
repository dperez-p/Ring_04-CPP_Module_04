/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/13 18:00:13 by dperez-p          #+#    #+#             */
/*   Updated: 2026/05/18 10:01:36 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
# define DOG_HPP

#include "Animal.hpp"
#include "Brain.hpp"
#include <iostream>
#include <string>

class Dog : virtual public Animal
{
private:
	Brain* brain;
public:
	Dog();
	Dog(std::string type);
	Dog(const Dog &other);
	Dog& operator=(const Dog &other);
	virtual ~Dog();
	void makeSound() const;
};

#endif