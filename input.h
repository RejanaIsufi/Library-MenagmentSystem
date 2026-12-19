#ifndef INPUT_H
#define INPUT_H
#include <iostream>
#include <string>
#include <sstream>

inline std::string readText(const std::string & prompt) {
    std::string value;
    std::cout << prompt;
    std::getline(std::cin, value);
    return value;
}

inline int readInt(const std::string & prompt) {
    while (true) {
        std::string line;
        std::cout << prompt;
        std::getline(std::cin, line);

        std::stringstream ss(line);
        int value;
        char extra;
        if (ss >> value && !(ss >> extra)) {
            return value;
        }
        std::cout << "Invalid input. Please enter a whole number.\n";
    }
}

#endif