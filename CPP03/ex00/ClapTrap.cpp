/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaperalt <yaperalt@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 23:52:17 by yaperalt          #+#    #+#             */
/*   Updated: 2026/11/29 19:57:15 by yaperalt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "include/ClapTrap.hpp"

ClapTrap::ClapTrap() : {
    std::cout << "Default constructor called" << std::endl;
}

ClapTrap::~ClapTrap() {

}

ClapTrap::ClapTrap(const ClapTrap &copy){
   
}

ClapTrap &ClapTrap::operator=(const ClapTrap &copy){

}


void ClapTrap::attack(const std::string& target){

}

void ClapTrap::takeDamage(unsigned int amount){

}

void ClapTrap::beRepaired(unsigned int amount){

}
