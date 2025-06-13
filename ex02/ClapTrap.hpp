#ifndef CLAPTRAP_H
# define CLAPTRAP_H
# include <string>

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

  protected:
	ClapTrap(const std::string name, int hit_points, int energy_points, int attack_damage);

  protected:
	// Getters
	const std::string& getName() const;
	int getHitPoints() const;
	int getEnergyPoints() const;
	int getAttackDamage() const;

	// Setters
	void setName(const std::string& name);
	void setHitPoints(int hit_points);
	void setEnergyPoints(int energy_points);
	void setAttackDamage(int attack_damage);

  private:
	std::string _name;
	int _points_hit;
	int _points_energy;
	int _points_attack;
};
#endif
