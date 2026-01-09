#ifndef FRAGTRAP_HPP
#define FRAGTRAP_HPP

#include <iostream>
#include "ClapTrap.hpp"

class FragTrap : virtual public ClapTrap
{
public:
    FragTrap();
    FragTrap(const std::string& name);
    FragTrap(const FragTrap& other);
    FragTrap& operator=(const FragTrap& other);
    ~FragTrap();

public:
    void highFivesGuys();

protected:
    static unsigned int const _init_hitPoint = 100;
    static unsigned int const _init_energyPoint = 100;
    static unsigned int const _init_attackDamage = 30;
};

#endif