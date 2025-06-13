#include "ScavTrap.hpp"
#include <iostream>

ScavTrap::ScavTrap() : ClapTrap("Default", 100, 50, 20)
{
    std::cout << "ScavTrap default constructor called\n";
}

ScavTrap::ScavTrap(const std::string& name) : ClapTrap(name, 100, 50, 20)
{
    std::cout << "ScavTrap " << name << " constructed.\n";
}

ScavTrap::ScavTrap(const ScavTrap& other) : ClapTrap(other)
{
    std::cout << "ScavTrap copy constructor called\n";
}

ScavTrap& ScavTrap::operator=(const ScavTrap& other)
{
    if (this != &other)
    {
        ClapTrap::operator=(other);
    }
    std::cout << "ScavTrap copy assignment operator called\n";
    return *this;
}

ScavTrap::~ScavTrap()
{
    std::cout << "ScavTrap " << getName() << " destructed.\n";
}

void ScavTrap::attack(const std::string &target)
{
    if (getEnergyPoints() > 0 && getHitPoints() > 0) {
        std::cout << "ScavTrap " << getName() << " attacks " << target
                  << ", causing " << getAttackDamage() << " points of damage!\n";
        setEnergyPoints(getEnergyPoints() - 1);
    } else {
        std::cout << "ScavTrap " << getName() << " cannot attack.\n";
    }
}

void ScavTrap::guardGate()
{
    std::cout << "ScavTrap " << getName() << " is now in Gate keeper mode.\n";
}
