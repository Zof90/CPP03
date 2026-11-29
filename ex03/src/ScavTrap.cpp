/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: schouite <schouite@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 22:01:15 by schouite          #+#    #+#             */
/*   Updated: 2026/10/24 12:07:58 by schouite         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include <iostream>

ScavTrap::ScavTrap() : ClapTrap()
{
	_hit = 100;
	_energy = 50;
	_damage = 20;
	_energyInitial = _energy;
	std::cout << "Default constructor ScavTrap called" << std::endl;
}
ScavTrap::ScavTrap(const std::string &name) : ClapTrap(name)
{
	_hit = 100;
	_energy = 50;
	_damage = 20;
	_energyInitial = _energy;
	std::cout << "constructor ScavTrap called" << std::endl;
}
ScavTrap::ScavTrap(const ScavTrap &other) : ClapTrap(other)
{
	_energyInitial = other._energyInitial;
	std::cout << "Copy constructor ScavTrap called" << std::endl;
}
ScavTrap &ScavTrap::operator=(const ScavTrap &other)
{
	if (this != &other)
	{
		ClapTrap::operator=(other);
		_energyInitial = other._energyInitial;
	}
	return (*this);
}
ScavTrap::~ScavTrap()
{
	std::cout << "destructor ScavTrap called" << std::endl;
}
void ScavTrap::guardGate()
{
	std::cout << "ScavTrap is now in Gatekeeper mode " << std::endl;
}
void ScavTrap::attack(const std::string &target)
{
	if (_hit && _energy)
	{
		std::cout << "ScavTrap " << _name << " attack " << target;
		std::cout << " causing " << _damage << " points of damage!" << std::endl;
		_energy--;
	}
}
