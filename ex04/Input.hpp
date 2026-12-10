#pragma once
#ifndef FILE_HPP
#define FILE_HPP

#include "Input.hpp"
#include <iostream>
#include <string>

class Input {
private:
    std::string filename;
    std::string matcher;
    std::string replacer;

public:
    Input();
    Input(const std::string& filename, const std::string& s1, const std::string& s2);
    ~Input();
    const std::string& getFilename() const;
    void setFilename(const std::string& filename);
    const std::string& getMatcher() const;
    void setMatcher(const std::string& s1);
    const std::string& getReplacer() const;
    void setReplacer(const std::string& s2);
};

#endif