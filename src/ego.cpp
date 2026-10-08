#include "../includes/ego.hpp"
#include <iostream>
#include <string>

Ego::Ego() : Node() {
    std::cout << ("Ego constructor started\n");
    std::string msg = "Hello Ego !\n";
    writeMessage(msg);
}

Ego::~Ego(){
}

Ego& Ego::getInstance() {
    static Ego ego;
    return ego;
}

