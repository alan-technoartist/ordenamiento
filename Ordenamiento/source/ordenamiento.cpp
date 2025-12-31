#include <iostream>
#include "../include/ordenamiento.hpp"

template <Ordenable T>
void ordenarBurbuja(std::vector<T>& datos, bool ascendente);

template <Ordenable T>
void ordenarSeleccion(std::vector<T>& datos, bool ascendente);

template <Ordenable T>
void ordenarInsercion(std::vector<T>& datos, bool ascendente);

template <Ordenable T>
void ordenarQuicksort(std::vector<T>& datos, int limIzq, int limDer, bool ascendente);


template <Ordenable T>
void ordenarDatos(std::vector<T>& datos, AlgoritmoOrdenamiento algoritmo,
											bool ascendente) {
	switch (algoritmo) {
	case AlgoritmoOrdenamiento::BURBUJA :
		ordenarBurbuja(datos, ascendente);
		break;
	case AlgoritmoOrdenamiento::SELECCION:
		ordenarSeleccion(datos, ascendente);
		break;
	case AlgoritmoOrdenamiento::INSERCION:
		ordenarInsercion(datos, ascendente);
		break;
	case AlgoritmoOrdenamiento::QUICKSORT:
		ordenarQuicksort(datos, 0, datos.size()-1, ascendente);
	break;	default:
		std::cerr << "Algoritmo no valido" << std::endl;
	}
}

template <Ordenable T>
void imprimirVector(const std::vector<T>& datos) {
	std::cout << "Vector: ";
	for (T dato : datos) {
		std::cout << dato << " ";
	}
	std::cout << std::endl;
}

// instanciación explícita de plantillas

template void imprimirVector(const std::vector<int>& datos);

template void ordenarDatos(std::vector<int>& datos, AlgoritmoOrdenamiento algoritmo,
	bool ascendente);