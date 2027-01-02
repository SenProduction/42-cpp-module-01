#include "Input.hpp"

#include <fstream>
#include <iterator>
#include <sstream>

int main(int argc, char **av) {
    
    if (argc != 4 || !*av[1] || !*av[2] || !*av[3]) {
        std::cout << "Usages: ./sed [filename] [s1] [s2]" << std::endl;
        return (1);
    }

    Input inputParam(av[1], av[2], av[3]);

    std::string filename = inputParam.getFilename();
    std::ifstream inFile(filename.c_str(), std::ios::in);
    if (!inFile) {
        std::cerr << "Error: could not read from inFile." << std::endl;
        return (1);
    }
    
    std::stringstream buffer;

    if (inFile.peek() != std::ifstream::traits_type::eof()) {
        buffer << inFile.rdbuf();
    }

    std::string content = buffer.str();

    if (content.empty())
    {
        std::cerr << "Error: inFile content is empty." << std::endl;
        return (1);
    }

    std::ofstream outFile((filename + ".replace").c_str(), std::ios::out);
    if (!outFile) {
        std::cerr << "Error: could not write to outFile." << std::endl;
        return (1);
    }

    std::string matcher = inputParam.getMatcher();
    std::string replacer = inputParam.getReplacer();

    std::string::size_type pos = 0;

    while ((pos = content.find(matcher, pos)) != std::string::npos) {
        content.erase(pos, matcher.length());
        content.insert(pos, replacer);
        pos += replacer.length();
    }

    outFile << content;

    inFile.close();
    outFile.close();


    return (0);
}