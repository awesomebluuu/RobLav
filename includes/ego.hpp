#pragma once

#include "node.hpp"

class Ego : public Node {
    public:
        Ego();  //*< Class constructor
       ~Ego(); //*< Class destructor

        static Ego& getInstance();	   
};
