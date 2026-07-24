#include <vector>
#include <string>

#include "../include/ordenamiento.hpp"

template <Ordenable T>
T medianaDeTres(std::vector<T>& datos, int izq, int der) {
	int med = izq + ((der - izq) / 2);

	if (datos[izq] > datos[med]) {
		std::swap(datos[izq], datos[med]);
	}
	if (datos[izq] > datos[der]) {
		std::swap(datos[izq], datos[der]);
	}
	if (datos[med] < datos[der]) {
		std::swap(datos[med], datos[der]);
	}

	return datos[med];
}

template <Ordenable T>
int particionLomuto(std::vector<T>& datos, int izq, int der) {
	// 1. Elegir pivote (ultimo elemento)
	T pivote = datos[der];

	// 2. Realizar particion (esquema Lomuto)
	int i = izq;

	for (int j = izq; j < der; j++) {
		if (datos[j] < pivote) {
			std::swap(datos[i], datos[j]);
			i++;
		}
	}
	// Ubicar pivote a su posición final
	std::swap(datos[i], datos[der]);

	return i;
}

template <Ordenable T>
int particionHoare(std::vector<T>& datos, int izq, int der) {
	// 1. Elegir pivote (primer elemento)
	//T pivote = datos[izq];
	
	// 1. Elegir pivote (mediana de tres)
	T pivote = medianaDeTres(datos, izq, der);

	int i = izq - 1;
	int j = der + 1;

	while (true) {

		do {
			i++;
		}
		while (datos[i] < pivote);

		do {
			j--;
		}
		while (datos[j] > pivote);

		if (i >= j)
			return j;
		
		std::swap(datos[i], datos[j]);

	}
}

template <Ordenable T>
void ordenarQuicksort(std::vector<T>& datos, int izq, int der) {
	// Implementacion del algoritmo

	// Caso base: terminar recursion si no hay elementos que ordenar
	if (izq >= der)
		return;

	//int i = particionLomuto(datos, izq, der);
	int i = particionHoare(datos, izq, der);

	// 3.1 Ordenar partición izquierda
	ordenarQuicksort(datos, izq, i);
	// 3.2 Ordenar partición derecha
	ordenarQuicksort(datos, i + 1, der);
}

// Declaración explícita (instanciación de plantilla)
template void ordenarQuicksort(std::vector<int>& datos, int izq, int der);
template void ordenarQuicksort(std::vector<double>& datos, int izq, int der);
template void ordenarQuicksort(std::vector<char>& datos, int izq, int der);
template void ordenarQuicksort(std::vector<std::string>& datos, int izq, int der);