/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: schouite <schouite@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/25 14:02:53 by schouite          #+#    #+#             */
/*   Updated: 2026/10/26 16:23:37 by schouite         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "DiamondTrap.hpp"
#include "FragTrap.hpp"
#include "ScavTrap.hpp"
#include <iostream>

DiamondTrap::DiamondTrap() : ClapTrap("Default_clap_name"), ScavTrap(),
	FragTrap(), _name("Default")
{
	_energy = _energyInitial;
	std::cout << "Default constructor DiamondTrap called" << std::endl;
}
DiamondTrap::DiamondTrap(const DiamondTrap &other) : ClapTrap(other),
	ScavTrap(other), FragTrap(other), _name(other._name)
{
	std::cout << "Copy constructor DiamondTrap called" << std::endl;
}
DiamondTrap::DiamondTrap(const std::string &name) : ClapTrap(name
	+ "_clap_name"), ScavTrap(), FragTrap(), _name(name)
{
	_energy = _energyInitial;
	std::cout << "constructor DiamondTrap called" << std::endl;
}
DiamondTrap &DiamondTrap::operator=(const DiamondTrap &other)
{
	if (this != &other)
	{
		ScavTrap::operator=(other);
		_name = other._name;
	}
	return (*this);
}
DiamondTrap::~DiamondTrap()
{
	std::cout << "destructor DiamondTrap called" << std::endl;
}
void DiamondTrap::whoAmI()
{
	std::cout << "DiamondTrap Name: " << _name << std::endl;
	std::cout << "ClapTrap Name: " << ClapTrap::_name << std::endl;
}
