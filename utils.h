#pragma once
#include <string>

enum class ConLog{
	AND,
	OR,
	NOT
};

struct Conector{
       ConLog conector;
	std::string conectado;
};	
