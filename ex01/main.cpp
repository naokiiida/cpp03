#include "ScavTrap.hpp"
#include <iostream>

int main()
{
    std::cout << "\n-- Creating ClapTrap instances --\n";
    ScavTrap hero("Hero");
    ScavTrap villain("Villain");

    std::cout << "\n-- Simple Attacks and Damage --\n";
    hero.attack("Villain");
    // Simulate villain taking 3 points of damage
    villain.takeDamage(3);

    villain.attack("Hero");
    // Simulate hero taking 4 points of damage
    hero.takeDamage(4);

    std::cout << "\n-- Repairs --\n";
    hero.beRepaired(5);
    villain.beRepaired(2);

    std::cout << "\n-- Exhausting Energy --\n";
    // Hero attacks until out of energy
    for (int i = 0; i < 12; ++i) {
        hero.attack("Training Dummy");
    }

    std::cout << "\n-- Taking Fatal Damage --\n";
    // Villain takes too much damage
    villain.takeDamage(20);
    villain.attack("Hero");
    villain.beRepaired(1);

    std::cout << "\n-- ScavTrap Special Ability: Guard Gate --\n";
    hero.guardGate();
    villain.guardGate();

    std::cout << "\n-- Testing Copy Constructor with const member --\n";
    ScavTrap copyHero(hero);
    copyHero.attack("Villain (from copy)");
    copyHero.guardGate();

    std::cout << "\n-- End of Simulation --\n";
    return 0;
}
