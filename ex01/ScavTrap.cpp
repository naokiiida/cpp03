#include "ScavTrap.hpp"
#include <iostream>

ScavTrap::ScavTrap(std::string name): ClapTrap(name, 100, 50, 20)
{
    std::cout << "ScavTrap " << name << " constructed." << std::endl;
}

ScavTrap::~ScavTrap()
{
    std::cout << "ScavTrap " << getName() << " destructed." << std::endl;
}

void ScavTrap::attack(const std::string &target)
{
    if (getEnergyPoints() > 0 && getHitPoints() > 0) {
        std::cout << "ScavTrap " << getName() << " attacks " << target
                  << ", causing " << getAttackDamage() << " points of damage!" << std::endl;
        setEnergyPoints(getEnergyPoints() - 1);
    } else {
        std::cout << "ScavTrap " << getName() << " cannot attack." << std::endl;
    }
}

void ScavTrap::guardGate()
{
    std::cout << "ScavTrap " << getName() << " is now in Gate keeper mode." << std::endl;
}
