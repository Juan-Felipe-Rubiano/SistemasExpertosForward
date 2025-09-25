#include <iostream>
#include "BaseDeDatos.h"
BaseDeDatos bd;
void llenarReglas();
int main(){
	llenarReglas();	
	return 0;
}

void llenarReglas(){
	int nReglas;
	std::cout<<"Cuantas reglas va a ingresar al sistema?\t";
	std::cin>>nReglas;

	for(int i = 0; i < nReglas; i++){
		std::string rAct[3];
		std::cout<<"Ingrese el evento de la regla 1:\t";
		std::cin>>rAct[0];
		std::cout<<"I
	      	 	
}
