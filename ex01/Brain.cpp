/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/14 18:32:00 by dperez-p          #+#    #+#             */
/*   Updated: 2026/05/18 10:07:40 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"

/* Default constructor */
Brain::Brain()
{
	std::cout << "[Brain] created." << std::endl;
}

/* Copy constructor for deep copy*/
Brain::Brain(const Brain& other)
{
	std::cout << "[Brain] Deep copy constructor called." << std::endl;
	for (int i = 0; i < 100; i++)
		this->ideas[i] = other.ideas[i];
}

/* Assignment operator for deep copy */
Brain& Brain::operator=(const Brain& other)
{
	std::cout << "[Brain] Deep copy assignment called." << std::endl;
	if (this != &other) {
		for (int i = 0; i < 100; i++)
			this->ideas[i] = other.ideas[i];
	}
	return *this;
}

Brain::~Brain()
{
	std::cout << "[Brain] Destroyed." << std::endl;
}
