/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: schouite <schouite@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 13:58:50 by schouite          #+#    #+#             */
/*   Updated: 2026/10/22 15:55:39 by schouite         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#define HIT_MAX 10

int	main(void)
{
	ClapTrap human("bob");
	human.attack("skynet");
	human.takeDamage(5);
	human.beRepaired(3);
	// test of death
	human.takeDamage(20);
	human.attack("skynet");
	human.beRepaired(5);
	// test energie
	ClapTrap robot("robot");

	int i = 0;
	while (i < HIT_MAX)
	{
		robot.attack("bob");
		i++;
	}
	robot.attack("bob");
	robot.beRepaired(5);
}