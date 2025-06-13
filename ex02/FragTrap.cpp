#include "FragTrap.hpp"
#include <iostream>

FragTrap::FragTrap() : ClapTrap("Default", 100, 100, 30)
{
    std::cout << "FragTrap default constructor called\n";
}

FragTrap::FragTrap(const std::string& name) : ClapTrap(name, 100, 100, 30)
{
    std::cout << "FragTrap " << name << " constructed.\n";
}

FragTrap::FragTrap(const FragTrap& other) : ClapTrap(other)
{
    std::cout << "FragTrap copy constructor called\n";
}

FragTrap& FragTrap::operator=(const FragTrap& other)
{
    if (this != &other)
    {
        ClapTrap::operator=(other);
    }
    std::cout << "FragTrap copy assignment operator called\n";
    return *this;
}

FragTrap::~FragTrap()
{
    std::cout << "FragTrap " << getName() << " destructed.\n";
}

void FragTrap::attack(const std::string &target)
{
    if (getEnergyPoints() > 0 && getHitPoints() > 0) {
        std::cout << "FragTrap " << getName() << " attacks " << target
                  << ", causing " << getAttackDamage() << " points of damage!\n";
        setEnergyPoints(getEnergyPoints() - 1);
    } else {
        std::cout << "FragTrap " << getName() << " cannot attack.\n";
    }
}

void FragTrap::highFivesGuys(void)
{
    std::cout << "FragTrap " << getName() << " wants a high five!\n";
}
