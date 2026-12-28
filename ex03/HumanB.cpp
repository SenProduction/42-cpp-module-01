#include "HumanB.hpp"

HumanB::HumanB(const std::string &name) : name(name) {
    this->weapon = NULL;
}

HumanB::~HumanB() {}

const std::string& HumanB::getName() const {
    return (name);
}

void HumanB::setName(const std::string& name) {
    this->name = name;
}

void HumanB::setWeapon(Weapon& weapon) {
    this->weapon = &weapon;
}

void HumanB::attack() {
    if (weapon)
        std::cout << name << " attacks with their " << weapon->getType() << std::endl;
    else
        std::cout << name << " is unarmed." << std::endl;
}

