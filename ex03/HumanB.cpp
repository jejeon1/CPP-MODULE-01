#include "HumanB.hpp"

HumanB::HumanB(std::string name) : _name(name), _weapon(NULL)
{
    std::cout << "[" << _name << "]" << " created" << std::endl;
}

HumanB::~HumanB()
{
    std::cout << "[" << _name << "]" << " destroyed" << std::endl;
}

void HumanB::setWeapon(Weapon& weapon)
{
    _weapon = &weapon;
    std::cout << "[" << _name << "]" << " set weapon " << _weapon->getType() << std::endl;
}

void HumanB::attack() const
{
    if (_weapon != NULL)
    {
        std::cout
        << _name
        << " attacks with their "
        << _weapon->getType()
        << std::endl;
    }
}