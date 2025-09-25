#pragma once
#include "utils.h"
#include <string>
#include <vector>
class Regla{
	private:

		std::string condicion;
		std::vector<Conector> conectores;
		std::string consecuencia;

};
