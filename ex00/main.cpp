#include "Zombie.hpp"

int main(void)
{
    randomChump("Jason");

    Zombie* zombie = newZombie("Nicholas");
    zombie->announce();

    zombie->setName("Tansil");
    zombie->announce();
    delete zombie;
    return (0);
}