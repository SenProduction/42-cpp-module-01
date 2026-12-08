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
    Zombie(std::string name);
    ~Zombie();
    void announce(void);
    std::string getName() const;
    void setName(const std::string &name);
};

Zombie* zombieHorde( int N, std::string name );

#endif