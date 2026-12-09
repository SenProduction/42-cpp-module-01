#include <iostream>
#include <string>

int main(void) {
    std::string str = "HI THIS IS BRAIN";
    const std::string *stringPTR = &str;
    const std::string &stringREF = str;

    std::cout << "Memory address of string variable: " << &str << '\n';
    std::cout << "Memory address held by stringPTR: " << stringPTR << '\n';
    std::cout << "Memory address held by stringREF: " << &stringREF << '\n';

    std::cout << "Value of string variable: " << str << '\n';
    std::cout << "Value pointed to by stringPTR: " << *stringPTR << '\n';
    std::cout << "Value pointed to by stringREF: " << stringREF << std::endl;
    return (0);
}