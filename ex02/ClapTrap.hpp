#ifndef CLAPTRAP_H
# define CLAPTRAP_H
#include <string>

class ClapTrap
{
  public:
	ClapTrap();
	ClapTrap(const std::string& name);
	ClapTrap(const ClapTrap& other);
	ClapTrap& operator=(const ClapTrap& other);
	~ClapTrap();

	void attack(const std::string& target);
	void takeDamage(unsigned int amount);
	void beRepaired(unsigned int amount);

  protected:
    ClapTrap(const std::string& name, unsigned int hitPoints, unsigned int energyPoints, unsigned int attackDamage);
	// Getters
	const std::string& getName() const;
	unsigned int getHitPoints() const;
	unsigned int getEnergyPoints() const;
	unsigned int getAttackDamage() const;
	// Setters
	void setName(const std::string& name);
	void setHitPoints(unsigned int hitPoints);
	void setEnergyPoints(unsigned int energyPoints);
	void setAttackDamage(unsigned int attackDamage);

  private:
	std::string _name;
	unsigned int _points_hit;
	unsigned int _points_energy;
	unsigned int _points_attack;
};
#endif
