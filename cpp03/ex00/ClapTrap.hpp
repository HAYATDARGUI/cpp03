#ifndef _CLAPTRAP_H_
#define _CLAPTRAP_H_
#include <iostream>
class ClapTrap
{
	private:
		std::string name;
		unsigned int Hit_points;
		unsigned int Energy_points;
		unsigned int Attack_damage;
	public:
		ClapTrap();
		ClapTrap(std::string _name_);
		ClapTrap(const ClapTrap &object);
		ClapTrap &operator=(const ClapTrap &object);
		void attack(const std::string& target);
		void takeDamage(unsigned int amount);
		void beRepaired(unsigned int amount);
		~ClapTrap();
};


#endif