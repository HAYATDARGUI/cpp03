#include "ClapTrap.hpp"

ClapTrap::ClapTrap() :name("default_name"),Hit_points(10),Energy_points(10),Attack_damage(0)
{
    std::cout << "the constructor is called" << std::endl;
}
ClapTrap::ClapTrap(std::string _name_) : name(_name_), Hit_points(10), Energy_points(10), Attack_damage(0)
{
    std::cout << "the name constructor is called" << std::endl;
}
ClapTrap::ClapTrap(const ClapTrap &object)
{
    std::cout << "the copy constructor is called" << std::endl;
    this->Attack_damage = object.Attack_damage;
    this->Energy_points = object.Energy_points;
    this->name = object.name;
    this->Hit_points = object.Hit_points;
}
ClapTrap &ClapTrap::operator=(const ClapTrap &object)
{
    std::cout << "the copy assignment operator is called" << std::endl;
    if (this != &object)
    {
        this->Attack_damage = object.Attack_damage;
        this->Energy_points = object.Energy_points;
        this->name = object.name;
        this->Hit_points = object.Hit_points;
    }
    return *this;
}
void ClapTrap::attack(const std::string &target)
{
    if (this->Hit_points > 0 && this->Energy_points > 0)
    {
        this->Energy_points--;
        std::cout << "ClapTrap " << this->name << " attacks " << target << " , causing " << this->Attack_damage << " points of damage!" << std::endl;
    }
    else
        std::cout << "the ClapTrap can't attack" << std::endl;
}
void ClapTrap::takeDamage(unsigned int amount)
{
    if(this->Hit_points==0)
    {
        std::cout<< "ClapTrap is already defeated!"<<std::endl;
        return ;
    }
    if (amount >= this->Hit_points)
    {
        this->Hit_points = 0;
        std::cout<< "ClapTrap is already defeated!"<<std::endl;
    }
    else
    {
        this->Hit_points -= amount;
        std::cout << "the ClapTrap took damage " << this->Hit_points << std::endl;
    }
}
void ClapTrap::beRepaired(unsigned int amount)
{
    if (this->Energy_points > 0 && this->Hit_points > 0)
    {
        this->Energy_points--;
        this->Hit_points += amount;
        std::cout << "the ClapTrap energy is " << this->Energy_points << " and hes total hit point is " << this->Hit_points << std::endl;
    }
    else 
        std::cout << "the ClapTrap has no energy to spend or any hit_points" << std::endl;
}
ClapTrap::~ClapTrap()
{
    std::cout << "goodbye" << std::endl;
}