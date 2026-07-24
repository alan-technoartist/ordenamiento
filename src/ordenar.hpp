#include <vector>

#include "../include/ordenamiento.hpp"

// Declaración de función
template <Ordenable T>
void ordenarBurbuja(std::vector<T>& datos);

template <Ordenable T>
void ordenarSeleccion(std::vector<T>& datos);

template <Ordenable T>
void ordenarInsercion(std::vector<T>& datos);

template <Ordenable T>
void ordenarQuicksort(std::vector<T>& datos, int izq, int der);

template <Ordenable T>
void ordenarMergesort(std::vector<T>& datos, int izq, int der);