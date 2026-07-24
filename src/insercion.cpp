#include <vector>
#include <string>

#include "../include/ordenamiento.hpp"

template <Ordenable T>
void ordenarInsercion(std::vector<T>& datos) {
	// Implementacion del algoritmo

	for (int i = 1; i < datos.size(); i++) {
		T valorActual = datos[i];

		int j = i;
		while (j > 0 && valorActual < datos[j - 1]) {
			// Intercambiar elementos hasta encontrar el lugar correcto
			// de valorActual
			std::swap(datos[j], datos[j - 1]);
			j--;
		}
		datos[j] = valorActual;

	}

}

// Declaración explícita (instanciación de plantilla)
template void ordenarInsercion(std::vector<int>& datos);
template void ordenarInsercion(std::vector<double>& datos);
template void ordenarInsercion(std::vector<char>& datos);
template void ordenarInsercion(std::vector<std::string>& datos);