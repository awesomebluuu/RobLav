#include "../includes/language_processing.hpp"
#include <iostream>
#include <string>

Language_Processing::Language_Processing() : Node(){}
Language_Processing::~Language_Processing(){}

Language_Processing& Language_Processing::getInstance(){
	static Language_Processing language_processing;
	return language_processing;
}
