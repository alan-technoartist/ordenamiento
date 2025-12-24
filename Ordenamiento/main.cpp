#include <iostream>
#include <random>
#include <chrono>
#include "include/ordenamiento.hpp"

void llenarVector(std::vector<char>& vec, int tamano) {
    // 1. Obtain a seed for the random number engine
    unsigned seed = std::chrono::system_clock::now().time_since_epoch().count();

    // 2. Standard mersenne_twister_engine seeded with time
    std::mt19937 generator(seed);

    // 3. Define a uniform integer distribution for numbers between 1 and 100
    std::uniform_int_distribution<int> distribution(1, 1000);

    for (int i = 0; i < tamano; i++) {
        // 4. Generate a random number
        vec.push_back(static_cast<char>(distribution(generator)));
    }
}

int main() {
	std::vector<char> datosPrueba;

    llenarVector(datosPrueba, 10);

	imprimirVector(datosPrueba);

	//ordenarDatos(datosPrueba, AlgoritmoOrdenamiento::BURBUJA, false);
	ordenarDatos(datosPrueba, AlgoritmoOrdenamiento::SELECCION, false);

	std::cout << "=====================================" << std::endl;

	imprimirVector(datosPrueba);

}

