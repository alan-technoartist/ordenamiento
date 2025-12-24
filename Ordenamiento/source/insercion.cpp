#include <iostream>
#include "../include/ordenamiento.hpp"

template <Ordenable T>
void ordenarInsercion(std::vector<T>& datos, bool ascendente) {

	for (int i = 1; i < datos.size(); i++) {
		if (datos[i] < datos[i - 1]) {

			int j = i;

			// "insertar" elemento en la parte ordenada
			while (j > 0 && (datos[j] < datos[j-1])) {
				std::swap(datos[j], datos[j - 1]);
				j--;
			}
		}
	}

}

// instaciación explícita
template void ordenarInsercion(std::vector<int>& datos, bool ascendente);
