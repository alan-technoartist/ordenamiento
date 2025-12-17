#include <iostream>
#include "../include/ordenamiento.hpp"

template <Ordenable T>
void ordenarDatos(std::vector<T>& datos, AlgoritmoOrdenamiento algoritmo,
											bool ascendente) {
	switch (algoritmo) {
	case: AlgoritmoOrdenamiento::BURBUJA :
		ordenarBurbuja(datos, ascendente);
		break;

	default:
		std::cerr << "Algoritmo no valido" << std::end;
	}
}

template <Ordenable T>
void imprimirVector(const std::vector<T>& datos) {
	for (auto dato : datos) {
		std::cout << dato << " " << std::endl;
	}
}
