/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.hpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/17 18:18:30 by dperez-p          #+#    #+#             */
/*   Updated: 2026/05/18 10:58:35 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MATERIASOURCE_HPP
# define MATERIASOURCE_HPP

#include "IMateriaSource.hpp"
#include <string>
#include <iostream>

#define SLOT 4

class MateriaSource : public IMateriaSource
{
private:
	AMateria *learnedMateria[SLOT];
public:
	MateriaSource();
	MateriaSource(const MateriaSource &other);
	MateriaSource& operator=(const MateriaSource &other);
	~MateriaSource();

	void learnMateria(AMateria *materiaToLearn);
	AMateria *createMateria(std::string const &type);
};

#endif