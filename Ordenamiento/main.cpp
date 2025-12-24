#include <iostream>
#include <random>
#include <chrono>
#include "include/ordenamiento.hpp"

void llenarVector(std::vector<int>& vec, int tamano) {
    // 1. Obtain a seed for the random number engine
    auto seed = std::random_device();

    // 2. Standard mersenne_twister_engine seeded with time
    std::mt19937 generator(seed);

    // 3. Define a uniform integer distribution for numbers between 1 and 100
    std::uniform_int_distribution<int> distribution(1, 1000);

    for (int i = 0; i < tamano; i++) {
        // 4. Generate a random number
        vec.push_back(distribution(generator));
    }
}

int main() {
	std::vector<int> datosPrueba;

    llenarVector(datosPrueba, 10);

	imprimirVector(datosPrueba);

	//ordenarDatos(datosPrueba, AlgoritmoOrdenamiento::BURBUJA, false);
	ordenarDatos(datosPrueba, AlgoritmoOrdenamiento::SELECCION, false);

	std::cout << "=====================================" << std::endl;

	imprimirVector(datosPrueba);

}

