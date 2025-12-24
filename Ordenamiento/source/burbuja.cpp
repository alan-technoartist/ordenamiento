#include <iostream>
#include "../include/ordenamiento.hpp"

template <Ordenable T>
void ordenarBurbuja(std::vector<T>& datos, bool ascendente) {
	
	for (int i = 0; i < datos.size() - 1; i++) {
		bool intercambios = false;

		for (int j = 0; j < (datos.size() - 1) - i; j++) {

			if ( (ascendente)? (datos[j] > datos[j + 1]) :
							   (datos[j] < datos[j + 1]) ) {

				std::swap(datos[j], datos[j + 1]);
				intercambios = true;
			}
		}

		if (!intercambios) {
			return;
		}
	}

}

template void ordenarBurbuja(std::vector<char>& datos, bool ascendente);
