#include <vector>
#include <concepts>

enum class AlgoritmoOrdenamiento {
	BURBUJA
	// SELCCION
	// ...
};

template <typename T>
concept Numerico = std::integral<T> || std::floating_point<T>;

template <typename T>
concept Ordenable = requires(T a, T b) {
	{ a >  b  } -> std::same_as<bool>;
	{ a >= b  } -> std::same_as<bool>;
	{ a <  b  } -> std::same_as<bool>;
	{ a <= b  } -> std::same_as<bool>;
};

template <Ordenable T>
void ordenarDatos(std::vector<T>& datos, AlgoritmoOrdenamiento algoritmo,
	bool ascendente);

template <Ordenable T>
void imprimirVector(const std::vector<T>& datos);

/* {
	for (auto dato : datos) {
		std::cout << dato << " " << std::endl;
	}
}*/