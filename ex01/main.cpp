#include "Zombie.hpp"
#define N 5

int main(void) {
    Zombie* zombie = zombieHorde(N, "Jason"); 
    for (int i = 0; i < N; i++) {
        zombie[i].announce();
    }
    delete[] zombie;
}