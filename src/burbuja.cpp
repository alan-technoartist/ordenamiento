#include <vector>
#include <string>

#include "../include/ordenamiento.hpp"

template <Ordenable T>
void ordenarBurbuja(std::vector<T>& datos) {
	// Implementacion del algoritmo

	for (int i = 0; i < datos.size() - 1; i++) {
		bool intercambio = false;

		for (int j = 0; j < (datos.size() - i) - 1; j++) {

			if (datos[j] > datos[j + 1]) {
				std::swap(datos[j], datos[j+1]);
				intercambio = true;
			}

		}

		// Optimización: si no hubo intercambios en el ciclo actual
		// el algoritmo puede terminar
		if (!intercambio) {
			break;
		}
	}

}

// Declaración explícita (instanciación de plantilla)
template void ordenarBurbuja(std::vector<int>& datos);
template void ordenarBurbuja(std::vector<double>& datos);
template void ordenarBurbuja(std::vector<char>& datos);
template void ordenarBurbuja(std::vector<std::string>& datos);