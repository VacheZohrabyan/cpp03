#include "ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap()
{
    hitPoint = 100;
    energyPoint = 50;
    attackDamage = 20;
    std::cout << "default construct ScavTrap" << std::endl;
}

ScavTrap::ScavTrap(const std::string& name) : ClapTrap(name)
{
    hitPoint = 100;
    energyPoint = 50;
    attackDamage = 20;
    std::cout << "Constructor ScavTrap" << name << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap& other) : ClapTrap(other)
{
    std::cout << "ScavTrap Copy constructor" << std::endl;
}

ScavTrap& ScavTrap::operator=(const ScavTrap& other)
{
    std::cout << "ScavTrap assignment operator" << std::endl;
    if (this == &other)
        return *this;
    ClapTrap::operator=(other);
    return *this;
}

ScavTrap::~ScavTrap()
{
    std::cout << "ScavTrap destructor" << std::endl;
}

void ScavTrap::attack(const std::string& target)
{
    if (hitPoint <= 0)
    {
        std::cout << "ScavTrap " << name << " cannot be repaired: no hit points left!" << std::endl;
        return ;
    }
    if (energyPoint <= 0)
    {
        std::cout << "ScavTrap " << name << " cannot be repaired: no energy left!" << std::endl;
        return ;
    }
    energyPoint -= 1;
    std::cout << "ScavTrap " << name << " ferociously attacks " << target
              << ", dealing " << attackDamage << " points of damage!" << std::endl;
}

void ScavTrap::guardGate()
{
    std::cout << "ScavTrap " << name << " has entered Gate Keeper mode!" << std::endl;
}