#include <iostream>
#include <vector>
#include <random>

#include "include/Ordenamiento.hpp"

void generarEnteros(std::vector<int>& datos, int num) {

	// Fuente de entropía
	std::random_device semilla;

	// Motor de generación (Mersenne Twister)
	std::mt19937 generador(semilla());

	// Distribución uniforme (rango: 1-1000)
	std::uniform_int_distribution distribucion(1, 1000);

	for (int i = 0; i < num; i++) {
		int aleatorio = distribucion(generador);
		datos.push_back(aleatorio);
	}
}

int main() {
	int numeroElementos;

	// Vectores
	std::vector<int> datos;

	generarEnteros(datos, 10);

	std::vector<int> datosInt = { 5, 0, 1, 4, 2, 10, 1, 3, 3, 8 };
	std::vector<double> datosDouble = { 5.1, 0.5, 1.3, 4.0, 2.2, 10.8, 1.6, 3.4, 3.3, 8.0 };
	std::vector<char> datosChar = { 'z', 'a', 'f', 'j', 'z' };
	std::vector<int> datosBool = { false, true, false, false, true };
	std::vector<std::string> datosString = { "uno", "dos", "tres", "cuatro", "cinco" };

	imprimirVector(datos);

	// Tiempos calculados con 100k elementos enteros semilla fija

	ordenar(datos, MetodoOrdenamiento::BURBUJA);   // 217604 ms (3:37 min) 

	//ordenar(datosInt, MetodoOrdenamiento::SELECCION);	   // 123521 ms (2:03 min)
	//ordenar(datosInt, MetodoOrdenamiento::INSERCION);	   // 107719 ms (1:47 min)
	//ordenar(datosBool, MetodoOrdenamiento::QUICKSORT);      // 74 ms (0.074 seg)
	//ordenar(datosDouble, MetodoOrdenamiento::MERGESORT); // 1119 ms (1.1 seg)

	std::cout << "==============================" << std::endl;

	imprimirVector(datos);
}