#include <iostream>
#include <random>
#include <chrono>
#include "include/ordenamiento.hpp"

void llenarVector(std::vector<int>& vec, int tamano) {
    std::random_device seed;

    std::mt19937 generator(seed());

    std::uniform_int_distribution<int> distribution(1, 1000);

    for (int i = 0; i < tamano; i++) {
        vec.push_back(distribution(generator));
    }
}

int main() {
	std::vector<int> datosPrueba;

    llenarVector(datosPrueba, 10);

	imprimirVector(datosPrueba);

	//ordenarDatos(datosPrueba, AlgoritmoOrdenamiento::BURBUJA, false);
    //ordenarDatos(datosPrueba, AlgoritmoOrdenamiento::SELECCION, false);
    //ordenarDatos(datosPrueba, AlgoritmoOrdenamiento::INSERCION, false);
    ordenarDatos(datosPrueba, AlgoritmoOrdenamiento::QUICKSORT, false);

	std::cout << "=====================================" << std::endl;

	imprimirVector(datosPrueba);

}

