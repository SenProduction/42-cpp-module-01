#include "Input.hpp"

#include <fstream>
#include <iterator>

int main(int argc, char **av) {
    
    if (argc != 4 || !*av[1] || !*av[2] || !*av[3]) {
        std::cout << "Usages: ./sed [filename] [s1] [s2]" << std::endl;
        return (1);
    }

    Input inputParam(av[1], av[2], av[3]);

    std::string filename = inputParam.getFilename();
    std::ifstream inFile(filename.c_str(), std::ios::in);
    if (!inFile) {
        std::cerr << "Error: could not read from inFile. File not found." << std::endl;
        return (1);
    }

    std::ofstream outFile((filename + ".replace").c_str(), std::ios::out);
    if (!outFile) {
        std::cerr << "Error: could not write to outFile." << std::endl;
        return (1);
    }

    std::string matcher = inputParam.getMatcher();
    std::string replacer = inputParam.getReplacer();
    std::string window;
    char ch;

    while (inFile.get(ch)) {
        window += ch;

        if (window.size() == matcher.size()) {
            if (window == matcher) {
                outFile << replacer;
                window.clear();
            } else {
                outFile.put(window[0]);
                window.erase(0, 1);
            }
        }
    }
    inFile.close();
    outFile << window;
    return (0);
}