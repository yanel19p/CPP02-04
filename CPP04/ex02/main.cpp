/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaperalt <yaperalt@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 22:50:23 by yaperalt          #+#    #+#             */
/*   Updated: 2026/12/03 09:36:48 by yaperalt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include "Brain.hpp"

int main() {
    std::cout << "----- Basic Test -----" << std::endl;
    const Animal* j = new Dog();
    const Animal* i = new Cat();
    
    delete j;
    delete i;
    
    std::cout << "\n----- Array Test -----" << std::endl;
    const int arraySize = 4;
    Animal* animals[arraySize];
    
    for (int i = 0; i < arraySize; i++)
    {
        if (i < arraySize / 2)
            animals[i] = new Dog();
        else
            animals[i] = new Cat();
    }
    
    for (int i = 0; i < arraySize; i++)
        delete animals[i];
    
    std::cout << "\n----- Deep Copy Test -----" << std::endl;
    Dog original;
    Dog copy = original;

    std::cout << "\n-----Pure Virtual Test -----" << std::endl;

    // Animal *an = new Animal();
    
    return 0;
}
