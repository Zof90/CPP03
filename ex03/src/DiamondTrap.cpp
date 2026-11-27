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

DiamondTrap::DiamondTrap(const std::string &name) : ClapTrap(name
	+ "_clap_name"), ScavTrap(), FragTrap(), _name(name)
{
	std::cout << "constructor DiamondTrap called" << std::endl;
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
