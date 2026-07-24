#include <iostream>
#include "ordenar.hpp"

template <Ordenable T>
void ordenar(std::vector<T>& datos, MetodoOrdenamiento metodo) {
	switch (metodo) {
	case MetodoOrdenamiento::BURBUJA:
		ordenarBurbuja(datos);
		break;
	case MetodoOrdenamiento::SELECCION:
		ordenarSeleccion(datos);
		break;
	case MetodoOrdenamiento::INSERCION:
		ordenarInsercion(datos);
		break;
	case MetodoOrdenamiento::QUICKSORT:
		ordenarQuicksort(datos, 0, datos.size() - 1);
		break;
	case MetodoOrdenamiento::MERGESORT:
		ordenarMergesort(datos, 0, datos.size() - 1);
		break;
	default:
		std::cerr << "Algoritmo no reconocido" << std::endl;
	}
}

template <Ordenable T>
void imprimirVector(std::vector<T>& datos) {
	for (T& elemento : datos) {
		std::cout << elemento << " ";
	}
	std::cout << std::endl;
}

// Declaración explícita (instanciación de plantilla)
template void ordenar(std::vector<int>& datos, MetodoOrdenamiento metodo);
template void imprimirVector(std::vector<int>& datos);

template void ordenar(std::vector<double>& datos, MetodoOrdenamiento metodo);
template void imprimirVector(std::vector<double>& datos);

template void ordenar(std::vector<char>& datos, MetodoOrdenamiento metodo);
template void imprimirVector(std::vector<char>& datos);

template void ordenar(std::vector<std::string>& datos, MetodoOrdenamiento metodo);
template void imprimirVector(std::vector<std::string>& datos);