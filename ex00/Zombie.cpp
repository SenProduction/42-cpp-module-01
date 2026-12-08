#include "Zombie.hpp"

Zombie::Zombie() : name("") {}

Zombie::Zombie(std::string name) {
    this->name = name;
}

Zombie::~Zombie() {
    std::cout << name << " has been successfully destroyed!" << std::endl;
}

std::string Zombie::getName() const {
    return (name);
}

void Zombie::setName(const std::string &name) {
    this->name = name;
}

void Zombie::announce(void) {
    std::cout << name  << ": " << "BraiiiiiiinnnzzzZ..." << std::endl;
}



