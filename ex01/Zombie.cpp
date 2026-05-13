#include "Zombie.hpp"
#include <iostream>

Zombie::Zombie() : _name("Zombie?")
{
    std::cout << _name << " is created" << std::endl;
}

Zombie::~Zombie()
{
    std::cout << _name << " is destroyed" << std::endl;
}

void Zombie::setName(const std::string& name)
{
    _name = name;
}

void Zombie::announce(void) const
{
    std::cout << _name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}