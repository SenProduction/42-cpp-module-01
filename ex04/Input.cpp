#include "Input.hpp"

Input::Input() : filename(""), matcher(""), replacer("") {}

Input::Input(const std::string& filename, const std::string& s1, const std::string& s2) : filename(filename), matcher(s1), replacer(s2) {}

Input::~Input() {}

const std::string& Input::getFilename() const {
    return (filename);
}

void Input::setFilename(const std::string& filename) {
    this->filename = filename;
}

const std::string& Input::getMatcher() const {
    return (matcher);
}

void Input::setMatcher(const std::string& s1) {
    this->matcher = s1;
}

const std::string& Input::getReplacer() const {
    return (replacer);
}

void Input::setReplacer(const std::string& s2) {
    this->replacer = s2;
}