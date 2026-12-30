/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/13 18:00:24 by dperez-p          #+#    #+#             */
/*   Updated: 2026/05/18 09:27:46 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

#ifndef Cat_HPP
# define Cat_HPP

class Cat : virtual public Animal
{
public:
	Cat();
	Cat(const Cat &other);
	Cat& operator=(const Cat &other);
	virtual ~Cat();
	void makeSound() const;
};

#endif