#include "Input.hpp"



int main(int argc, char **av) {
    
    if (argc != 4 || !*av[1] || !*av[2] || !*av[3]) {
        std::cout << "Usages: ./sed [filename] [s1] [s2]" << std::endl;
        return (1);
    }

    Input inputParam(av[1], av[2], av[3]);

    std::cout << inputParam.getFilename() << '\n';
    std::cout << inputParam.getMatcher() << '\n';
    std::cout << inputParam.getReplacer() << '\n';

    
    return (0);
}