#include "../includes/logic.hpp"
#include <iostream>
#include <string>

Logic::Logic() : Node() {
    std::cout << ("Logic constructor started\n");
    std::string msg = "Hello Logic !\n";
    writeMessage(msg);
}

Logic::~Logic(){
}

Logic& Logic::getInstance() {
    static Logic logic;
    return logic;
}
