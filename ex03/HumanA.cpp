#include "HumanA.hpp"

HumanA::HumanA() : name("") {}

HumanA::HumanA(const std::string& name, Weapon &weapon) : name(name) {
    this->weapon = &weapon;
}

HumanA::~HumanA() {}

const std::string& HumanA::getName() const {
    return (name);
}

void HumanA::setName(const std::string& name) {
    this->name = name;
}

void HumanA::attack() {
    std::cout << name << " attacks with their " << weapon->getType() << std::endl;
}

