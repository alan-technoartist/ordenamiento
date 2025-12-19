#include <iostream>
#include "include/ordenamiento.hpp"


int main() {
	std::vector<char> datosPrueba = { 2, 5, 1, 4, 5, 1, 1 };

	imprimirVector(datosPrueba);

	ordenarDatos(datosPrueba, AlgoritmoOrdenamiento::BURBUJA, true);

	std::cout << "=====================================" << std::endl;

	imprimirVector(datosPrueba);

}

