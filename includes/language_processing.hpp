#pragma once

#include "node.hpp"

class Language_Processing : public Node {
	public:
		Language_Processing();
		~Language_Processing();

		static Language_Processing& getInstance();
};
