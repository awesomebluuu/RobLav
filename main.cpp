#include "includes/ego.hpp"
#include "includes/logic.hpp"
#include <string>


int main() {
    Ego& ego = Ego::getInstance();
	Logic& logic = Logic::getInstance();
    
	ego.stop();
	logic.stop();

    return 0;
}
