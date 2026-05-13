#include "Zombie.hpp"
#include <iostream>

int main()
{
    Zombie* heapZombie;

    std::cout << "-----NewZombie-----" << std::endl;
    heapZombie = newZombie("Heap Zombie");
    heapZombie->announce();
    std::cout << "-----RandomZombie-----" << std::endl;
    randomChump("Stack Zombie");
    delete heapZombie;
    return 0;
}