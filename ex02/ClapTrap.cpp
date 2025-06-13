#include "ClapTrap.hpp"
#include <iostream>

ClapTrap::ClapTrap(): _name("Default"), _points_hit(10), _points_energy(10), _points_attack(0)
{
    std::cout << "ClapTrap default constructor called" << std::endl;
}

ClapTrap::ClapTrap(const std::string name): _name(name), _points_hit(10), _points_energy(10), _points_attack(0)
{
    std::cout << "ClapTrap " << _name << " constructed with " << _points_hit << " hit points, "
              << _points_energy << " energy points, " << _points_attack << " attack damage"
              << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& other)
    : _name(other._name), _points_hit(other._points_hit), _points_energy(other._points_energy), _points_attack(other._points_attack)
{
    std::cout << "ClapTrap copy constructor called" << std::endl;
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
    std::cout << "ClapTrap copy assignment operator called" << std::endl;
    return *this;
}

ClapTrap::ClapTrap(const std::string name, int hit_points, int energy_points, int attack_damage): _name(name), _points_hit(hit_points), _points_energy(energy_points), _points_attack(attack_damage)
{
    std::cout << "ClapTrap " << _name << " constructed with " << _points_hit << " hit points, "
              << _points_energy << " energy points, " << _points_attack << " attack damage"
              << std::endl;
}

void ClapTrap::attack(const std::string& target)
{
    if (_points_energy <= 0 || _points_hit <= 0)
    {
        std::cout << "ClapTrap " << _name << " has no points, cannot take action" << std::endl;
        return;
    }
    std::cout << "ClapTrap " << _name << " attacks " << target
              << ", causing " << _points_attack << " points of damage!"
              << std::endl;
    _points_energy--;
}

void ClapTrap::takeDamage(unsigned int amount)
{
    std::cout << "ClapTrap " << _name << " takes " << amount << " points of damage!"
              << std::endl;
    _points_hit -= amount;
}

void ClapTrap::beRepaired(unsigned int amount)
{
    if (_points_energy <= 0 || _points_hit <= 0)
    {
        std::cout << "ClapTrap " << _name << " has no points, cannot take action" << std::endl;
        return;
    }
    _points_energy--;
    _points_hit += amount;
    std::cout << "ClapTrap " << _name << " is repaired, regaining "
              << amount << " hit points!" << std::endl;
}

ClapTrap::~ClapTrap()
{
    std::cout << "ClapTrap " << _name << " destructed" << std::endl;
}

const std::string& ClapTrap::getName() const {
    return _name;
}

int ClapTrap::getHitPoints() const {
    return _points_hit;
}

int ClapTrap::getEnergyPoints() const {
    return _points_energy;
}

int ClapTrap::getAttackDamage() const {
    return _points_attack;
}

void ClapTrap::setName(const std::string& name) {
    _name = name;
}

void ClapTrap::setHitPoints(int hit_points) {
    _points_hit = hit_points;
}

void ClapTrap::setEnergyPoints(int energy_points) {
    _points_energy = energy_points;
}

void ClapTrap::setAttackDamage(int attack_damage) {
    _points_attack = attack_damage;
}
