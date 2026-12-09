#pragma once
#ifndef HUMANB_HPP
#define HUMANB_HPP

#include "Weapon.hpp"

class HumanB {
private:
    std::string name;
    Weapon *weapon;
public:
    HumanB();
    HumanB(const std::string &name);
    ~HumanB();
    const std::string& getName() const;
    void setName(const std::string& name);
    void setWeapon(Weapon& weapon);
    void attack();
};

#endif