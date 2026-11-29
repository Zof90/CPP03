/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: schouite <schouite@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 13:58:50 by schouite          #+#    #+#             */
/*   Updated: 2026/10/24 12:20:57 by schouite         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

int	main(void)
{
	DiamondTrap human("bob");
	human.whoAmI();
	human.attack("skynet");
	human.takeDamage(30);
	human.beRepaired(10);
	human.guardGate();
	human.highFivesGuys();
}
