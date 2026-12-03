#pragma once
#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

#include <iostream>
#include <string>
#include "Zombie.hpp"

class Zombie {
private:
    std::string name;

public:
    Zombie();
    void announce(void);
    std::string getName() const;
    void setName(std::string name);
};

#endif