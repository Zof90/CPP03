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

#include "ScavTrap.hpp"

int	main(void)
{
	ScavTrap robot("robot");
	robot.attack("bob");
	robot.takeDamage(30);
	robot.beRepaired(10);
	robot.guardGate();
	return (0);
}
