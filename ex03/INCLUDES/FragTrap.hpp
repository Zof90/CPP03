/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: schouite <schouite@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 19:38:45 by schouite          #+#    #+#             */
/*   Updated: 2026/10/24 19:38:45 by schouite         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRAGTRAP_HPP
# define FRAGTRAP_HPP
# include "ClapTrap.hpp"

class FragTrap : virtual public ClapTrap
{
  public:
  
    FragTrap();
    FragTrap(const FragTrap &other);
    FragTrap &operator=(const FragTrap &other);
	FragTrap(const std::string &name);
	~FragTrap();
	void highFivesGuys();
};
#endif