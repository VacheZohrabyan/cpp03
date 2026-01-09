#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap(const std::string& name) 
        : ClapTrap(name + "_clap_name"),
          ScavTrap(name + "_clap_name"), 
          FragTrap(name + "_clap_name")
{
    this->name = name;
    this->hitPoint = FragTrap::_init_hitPoint;
    this->energyPoint = ScavTrap::_init_energyPoint;
    this->attackDamage = FragTrap::_init_attackDamage;
    std::cout << "DiamondTrap Ctor\n" << std::endl;
}

DiamondTrap::DiamondTrap(const DiamondTrap& other) 
        : ClapTrap(other), 
          ScavTrap(other),
          FragTrap(other),
          name(other.name)
{
    std::cout << "DiamondTrap copy ctor\n";
}

DiamondTrap& DiamondTrap::operator=(const DiamondTrap& other)
{
    if (this == &other)
        return *this;
    
    ScavTrap::operator=(other);
    FragTrap::operator=(other);
    this->name = other.name;
    this->hitPoint = other.hitPoint;
    this->attackDamage = other.attackDamage;
    this->energyPoint = other.energyPoint;
    return *this;
}

DiamondTrap::~DiamondTrap()
{
    std::cout << "Diamond Dtor\n";
}

void DiamondTrap::whoAmi()
{
    std::cout	<< " whoAmI called: "
				<< "Diamond name = " << this->name
				<< " ClapTrap name = " << ClapTrap::name << std::endl;
}
