#include <vector>
#include <string>

#include "../include/ordenamiento.hpp"

template <Ordenable T>
void fusionar(std::vector<T>& datos, int izq, int med, int der) {
	std::vector<T> tempIzq;
	std::vector<T> tempDer;

	int tamanoIzq = med - izq + 1;
	int tamanoDer = der - med;

	// Llenar arreglo temporal izquierdo
	for (int i = 0; i < tamanoIzq; i++) {
		tempIzq.push_back(datos[izq + i]);
	}

	// Llenar arreglo temporal derecho
	for (int i = 0; i < tamanoDer; i++) {
		tempDer.push_back(datos[(med+1) + i]);
	}

	// Fusionar arreglos temporales de manera ordenada
	int i = 0; // Indice para recorrer el vector tempIzq
	int j = 0; // Indice para recorrer el vector tempDer
	int k = izq; // Indice para recorrer el vector original

	while (i < tamanoIzq && j < tamanoDer) {
		if (tempIzq[i] <= tempDer[j]) {
			datos[k] = tempIzq[i];
			i++;
		}
		else {
			datos[k] = tempDer[j];
			j++;
		}
		k++;
	}

	// Insertar elementos que hayan quedado en tempIzq
	while (i < tamanoIzq) {
		datos[k] = tempIzq[i];
		i++;
		k++;
	}

	// Insertar elementos que hayan quedado en tempDer
	while (j < tamanoDer) {
		datos[k] = tempDer[j];
		j++;
		k++;
	}
}

template <Ordenable T>
void ordenarMergesort(std::vector<T>& datos, int izq, int der) {
	// Implementacion del algoritmo

	// Caso base
	if (izq >= der)
		return;

	int med = izq + ((der - izq) / 2);

	ordenarMergesort(datos, izq, med);
	ordenarMergesort(datos, med + 1, der);

	fusionar(datos, izq, med, der);
}

// Declaración explícita (instanciación de plantilla)
template void ordenarMergesort(std::vector<int>& datos, int izq, int der);
template void ordenarMergesort(std::vector<double>& datos, int izq, int der);
template void ordenarMergesort(std::vector<char>& datos, int izq, int der);
template void ordenarMergesort(std::vector<std::string>& datos, int izq, int der);