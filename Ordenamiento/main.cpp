#include <iostream>
#include "include/ordenamiento.hpp"

int main() {
	std::vector<char> datosPrueba = { 50, 55, 51, 54, 55, 51, 51 };

	imprimirVector(datosPrueba);

	ordenarDatos(datosPrueba, AlgoritmoOrdenamiento::BURBUJA, true);

	std::cout << "=====================================" << std::endl;

	imprimirVector(datosPrueba);

}

