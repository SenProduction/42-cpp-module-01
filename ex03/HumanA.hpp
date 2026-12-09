#pragma once
#ifndef HUMANA_HPP
#define HUMANA_HPP

#include "Weapon.hpp"

class HumanA {
private:
    std::string name;
    Weapon* weapon;
public:
    HumanA();
    HumanA(const std::string& name, Weapon& weapon);
    ~HumanA();
    const std::string& getName() const;
    void setName(const std::string& name);
    void attack();
};

#endif