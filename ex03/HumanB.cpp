#include "HumanB.hpp"

HumanB::HumanB() : name("") {}

HumanB::HumanB(const std::string &name) : name(name) {}

HumanB::~HumanB() {}

const std::string& HumanB::getName() const {
    return (name);
}

void HumanB::setName(const std::string& name) {
    this->name = name;
}

void HumanB::setWeapon(Weapon &weapon) {
    this->weapon = &weapon;
}

void HumanB::attack() {
    std::cout << name << " attacks with their " << weapon->getType() << std::endl;
}

