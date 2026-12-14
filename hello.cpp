#include <iostream>
#include "secfile.hpp"

void greet() {
    std::cout << "Welcome to Git Lab 1!" << std::endl;
}

int main() {
    std::cout << "Hello from main and conflict-branch (merged)!" << std::endl;
    greet();
    printInfo();
    std::cout << "Version 1.0" << std::endl;
    return 0;
}
