#include <vector>
#include <string>
#include "../include/ordenamiento.hpp"

template <Ordenable T>
void ordenarSeleccion(std::vector<T>& datos) {
	// Implementacion del algoritmo

	for (int i = 0; i < datos.size() - 1; i++) {

		int minimo = i;

		for (int j = i + 1; j < datos.size(); j++) {
			if (datos[j] < datos[minimo]) {
				minimo = j;
			}
		}

		std::swap(datos[i], datos[minimo]);
	}

}

// Declaración explícita (instanciación de plantilla)
template void ordenarSeleccion(std::vector<int>& datos);
template void ordenarSeleccion(std::vector<double>& datos);
template void ordenarSeleccion(std::vector<char>& datos);
template void ordenarSeleccion(std::vector<std::string>& datos);