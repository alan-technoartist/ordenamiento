#include <gtest/gtest.h>	// Framework de Google Test
#include "../include/Ordenamiento.hpp"

TEST(TestBurbuja, ordenar) {
	std::vector<int> datosInt = { 5, 0, 1, 4, 2, 10, 1, 3, 3, 8 };

	ordenar(datosInt, MetodoOrdenamiento::BURBUJA); 

	EXPECT_EQ(datosInt, (std::vector<int>{0, 1, 1, 2, 3, 3, 4, 5, 8, 10}));
}