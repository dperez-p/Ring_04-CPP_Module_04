/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/13 18:00:24 by dperez-p          #+#    #+#             */
/*   Updated: 2026/05/18 10:01:20 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef Cat_HPP
# define Cat_HPP

#include "Animal.hpp"
#include "Brain.hpp"
#include <iostream>
#include <string>

class Cat : virtual public Animal
{
private:
	Brain* brain;
public:
	Cat();
	Cat(std::string type);
	Cat(const Cat &other);
	Cat& operator=(const Cat &other);
	virtual ~Cat();
	void makeSound() const;
};

#endif