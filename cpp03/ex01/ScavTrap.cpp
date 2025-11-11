#include "ScavTrap.hpp"

ScavTrap::ScavTrap():ClapTrap()
{
    std::cout << "the constructor is called" << std::endl;
    this->Hit_points=100;
    this->Energy_points=50;
    this->Attack_damage=20;
}
ScavTrap::ScavTrap(std::string _name_) : name(_name_), Hit_points(10), Energy_points(10), Attack_damage(0)
{
    std::cout << "the name constructor is called" << std::endl;
}
ScavTrap::ScavTrap(const ClapTrap &object)
{
    std::cout << "the copy constructor of ScavTrap is called" << std::endl;
    this->Attack_damage = object.Attack_damage;
    this->Energy_points = object.Energy_points;
    this->name = object.name;
    this->Hit_points = object.Hit_points;
}
ScavTrap &ClapTrap::operator=(const ClapTrap &object)
{
    std::cout << "the copy assignment operator of ScavTrap is called" << std::endl;
    if (this != &object)
    {
        this->Attack_damage = object.Attack_damage;
        this->Energy_points = object.Energy_points;
        this->name = object.name;
        this->Hit_points = object.Hit_points;
    }
    return *this;
}
void ScavTrap::attack(const std::string &target)
{
    if (this->Hit_points > 0 && this->Energy_points > 0)
    {
        this->Energy_points--;
        std::cout << "ScavTrap " << this->name << "attacks " << target << " , causing " << this->Attack_damage << "points of damage!" << std::endl;
    }
    else
        std::cout << "the ScavTrap can't attack" << std::endl;
}
void ScavTrap::takeDamage(unsigned int amount)
{
    if (this->Hit_points == 0)
    {
        std::cout << "ScavTrap is already defeated!" << std::endl;
        return;
    }
    if (amount >= this->Hit_points)
    {
        this->Hit_points = 0;
        std::cout << "ScavTrap is already defeated!" << std::endl;
    }
    else
    {
        this->Hit_points -= amount;
        std::cout << "the ScavTrap took damage " << this->Hit_points << std::endl;
    }
}
void ScavTrap::beRepaired(unsigned int amount)
{
    if (this->Energy_points > 0 && this->Hit_points > 0)
    {
        this->Energy_points--;
        this->Hit_points += amount;
        std::cout << "the ScavTrap energy is " << this->Energy_points << "and hes total hit point is " << this->Hit_points << std::endl;
    }
    else
        std::cout << "the ScavTrap has no energy to spend " << std::endl;
}
ScavTrap::~ScavTrap()
{
    std::cout << "goodbye ScavTrap" << std::endl;
}