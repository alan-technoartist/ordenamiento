#include <iostream>
#include "../include/ordenamiento.hpp"

template <Ordenable T>
void ordenarSeleccion(std::vector<T>& datos, bool ascendente) {

	for (int i = 0; i < datos.size() - 1; i++) {

		int indiceMinimo = i;

		for (int j = i; j < datos.size(); j++) {

			if (datos[j] < datos[indiceMinimo]) {
				indiceMinimo = j;
			}

		}

		// colocar minimo en su lugar
		std::swap(datos[i], datos[indiceMinimo]);
	}

}

// instanciacion explicita
template void ordenarSeleccion(std::vector<char>& datos, bool ascendente);
