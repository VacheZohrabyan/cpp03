#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap()
{
    attackDamage = 30;
    energyPoint = 100;
    hitPoint = 100;
    std::cout << "FragTrap default ctor " << name << std::endl;
}

FragTrap::FragTrap(const std::string& name) : ClapTrap(name)
{
    attackDamage = 30;
    energyPoint = 100;
    hitPoint = 100;
    std::cout << "FragTrap ctor " << name << std::endl;
}

FragTrap::FragTrap(const FragTrap& other) : ClapTrap(other)
{
    std::cout << "FragTrap copy ctor " << name << std::endl;
}

FragTrap& FragTrap::operator=(const FragTrap& other)
{
    std::cout << "FragTrap assignment operator " << name << std::endl;
    if (this == &other)
        return *this;
    ClapTrap::operator=(other);
    return *this;
}

FragTrap::~FragTrap()
{
    std::cout << "FragTrap destructor " << std::endl;
}

void FragTrap::highFivesGuys()
{
    std::cout << "FragTrap " << name << " positive high-fives request" << std::endl;
}