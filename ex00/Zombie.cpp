#include "Zombie.hpp"

Zombie::Zombie() {
    
}

std::string Zombie::getName() const {
    return (name);
}

void Zombie::setName(std::string name) {
    this->name = name;
}

void Zombie::announce(void) {
    std::cout << name << "BraiiiiiiinnnzzzZ..." << std::endl;
}



