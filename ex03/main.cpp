#include "DiamondTrap.hpp"

int main()
{
    std::cout << "===== CONSTRUCTION =====" << std::endl;
    DiamondTrap a("Diamond");

    std::cout << "\n===== WHO AM I =====" << std::endl;
    a.whoAmi();

    std::cout << "\n===== ACTIONS =====" << std::endl;
    a.attack("enemy");   // պետք է օգտագործի ScavTrap::attack

    std::cout << "\n===== COPY =====" << std::endl;
    DiamondTrap b(a);
    b.whoAmi();

    std::cout << "\n===== ASSIGNMENT =====" << std::endl;
    DiamondTrap c("Temp");
    c = a;
    c.whoAmi();

    std::cout << "\n===== DESTRUCTION =====" << std::endl;
    return 0;
}
