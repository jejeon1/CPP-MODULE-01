#include "Zombie.hpp"
#include <iostream>
#include <sstream>

Zombie* zombieHorde(int N, std::string name)
{
    Zombie* horde = new Zombie[N];
    for (int i = 0; i < N; i++)
    {
        std::stringstream ss;
        ss << i;
        std::string nametmp = name + ss.str();
        horde[i].setName(nametmp);
    }
    return horde;
}