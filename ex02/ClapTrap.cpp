#include "ClapTrap.hpp"
#include <iostream>

ClapTrap::ClapTrap() : _name("Default"), _points_hit(10), _points_energy(10), _points_attack(0)
{
    std::cout << "ClapTrap default constructor called\n";
}

ClapTrap::ClapTrap(const std::string& name) : _name(name), _points_hit(10), _points_energy(10), _points_attack(0)
{
    std::cout << "ClapTrap " << _name << " constructed with " << _points_hit << " hit points, "
              << _points_energy << " energy points, " << _points_attack << " attack damage\n";
}

void ClapTrap::attack(const std::string& target)
{
    if (_points_energy <= 0 || _points_hit <= 0)
    {
        std::cout << "ClapTrap " << _name << " has no points, cannot take action\n";
        return;
    }
    std::cout << "ClapTrap " << _name << " attacks " << target
              << ", causing " << _points_attack << " points of damage!\n";
    _points_energy--;
}

void ClapTrap::takeDamage(unsigned int amount)
{
    std::cout << "ClapTrap " << _name << " takes " << amount << " points of damage!\n";
    _points_hit -= amount;
}

void ClapTrap::beRepaired(unsigned int amount)
{
    if (_points_energy <= 0 || _points_hit <= 0)
    {
        std::cout << "ClapTrap " << _name << " has no points, cannot take action\n";
        return;
    }
    _points_energy--;
    _points_hit += amount;
    std::cout << "ClapTrap " << _name << " is repaired, regaining "
              << amount << " hit points!\n";
}

ClapTrap::ClapTrap(const ClapTrap& other) : _name(other._name), _points_hit(other._points_hit), _points_energy(other._points_energy), _points_attack(other._points_attack)
{
    std::cout << "ClapTrap copy constructor called\n";
}

ClapTrap& ClapTrap::operator=(const ClapTrap& other)
{
    if (this != &other)
    {
        _name = other._name;
        _points_hit = other._points_hit;
        _points_energy = other._points_energy;
        _points_attack = other._points_attack;
    }
    std::cout << "ClapTrap copy assignment operator called\n";
    return *this;
}

ClapTrap::~ClapTrap()
{
    std::cout << "ClapTrap " << _name << " destructed\n";
}

const std::string& ClapTrap::getName() const {
    return _name;
}
unsigned int ClapTrap::getHitPoints() const {
    return _points_hit;
}

unsigned int ClapTrap::getEnergyPoints() const {
    return _points_energy;
}

unsigned int ClapTrap::getAttackDamage() const {
    return _points_attack;
}

void ClapTrap::setName(const std::string& name) {
    _name = name;
}
void ClapTrap::setHitPoints(unsigned int hitPoints) {
    _points_hit = hitPoints;
}

void ClapTrap::setEnergyPoints(unsigned int energyPoints) {
    _points_energy = energyPoints;
}

void ClapTrap::setAttackDamage(unsigned int attackDamage) {
    _points_attack = attackDamage;
}
