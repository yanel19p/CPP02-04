#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP

# include <iostream>

class ClapTrap {
    private:
        std::string userName;
        int         hitPoints;
        int         energyPoints;
        int         attackDamage;

    public:
        // ocf
        ClapTrap();// constructor por defecto
        ~ClapTrap();// destructor
        ClapTrap(const ClapTrap &copy); // constructor de copia
        ClapTrap &operator=(const ClapTrap &copy); // operador de asignacion de copia


        void attack(const std::string& target);
        void takeDamage(unsigned int amount);
        void beRepaired(unsigned int amount);
};

#endif
