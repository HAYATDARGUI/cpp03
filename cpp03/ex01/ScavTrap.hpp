//single inheritance
#ifndef _SCAVTRAP_H_
#define _SCAVTRAP_H_
#include "ClapTrap.hpp"
class ScavTrap :public ClapTrap
{
    public:
        void guardGate();
        ScavTrap();
		ScavTrap(std::string _name_);
		ScavTrap(const ClapTrap &object);
        ~ScavTrap();
};
#endif