#ifndef CLAPTRAP_H
# define CLAPTRAP_H
#include <string>

class ClapTrap
{
  public:
    ClapTrap();
    ClapTrap(const std::string name);
    ClapTrap(const ClapTrap& other);
    ClapTrap& operator=(const ClapTrap& other);
    ~ClapTrap();
  
    void attack(const std::string &target);
    void takeDamage(unsigned int amount);
    void beRepaired(unsigned int amount);

  private:
    std::string _name;
    int _points_hit;
    int _points_energy;
    int _points_attack;
};

#endif
