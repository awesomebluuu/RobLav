#pragma once

#include "node.hpp"

class Logic : public Node {
    public:
        Logic();  //*< Class constructor
       ~Logic(); //*< Class destructor

        static Logic& getInstance();	   
};
