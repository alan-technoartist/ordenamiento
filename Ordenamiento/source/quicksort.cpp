#include <iostream>
#include "../include/ordenamiento.hpp"

template <Ordenable T>
int particionarLomuto(std::vector<T>& datos, int limIzq, int limDer, bool ascendente) {
	// a. Seleccionar pivote (siempre el ultimo elemento del rango actual)
	int pivote = datos[limDer];
	 
	// b. Elementos menores que el pivote a la izquierda
	//	  Elementos mayores o iguales que el pivote a la derecha

	int i = limIzq;

	for (int j = limIzq; j < limDer; j++) {
		if (datos[j] < pivote) {
			std::swap(datos[i], datos[j]);
			i++;
		}
	}
	// Colocar pivote en su posicion final
	std::swap(datos[i], datos[limDer]);

	// Retornar posicion del elemento pivote
	return i;
}

template <Ordenable T>
void ordenarQuicksort(std::vector<T>& datos, int limIzq, int limDer, bool ascendente) {

	// 1. Particionar arreglo
	int i = particionarLomuto(datos, limIzq, limDer, ascendente);

	// 2. ordenarQuicksort() sobre particion izquierda
	ordenarQuicksort(datos, limIzq, i, ascendente);
	// 3. ordenarQuicksort() sobre particion derecha
	ordenarQuicksort(datos, i + 1, limDer, ascendente);
}

template void ordenarQuicksort(std::vector<int>& datos, int limIzq, int limDer, bool ascendente);
