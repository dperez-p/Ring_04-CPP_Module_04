/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/13 18:00:13 by dperez-p          #+#    #+#             */
/*   Updated: 2026/05/18 09:27:40 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

#ifndef DOG_HPP
# define DOG_HPP

class Dog : virtual public Animal
{
public:
	Dog();
	Dog(const Dog &other);
	Dog& operator=(const Dog &other);
	virtual ~Dog();
	void makeSound() const;
};

#endif