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

#include "FragTrap.hpp"

int	main(void)
{
	FragTrap robot("robot");
	robot.attack("bob");
	robot.takeDamage(30);
	robot.beRepaired(10);
	robot.highFivesGuys();
	return (0);
}
