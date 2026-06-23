#include "Utils/Math.h"
#include <random>

int randomInt(int min, int max)
{
	std::random_device rd;
	std::mt19937 gen(rd());

	std::uniform_int_distribution<> dist(min, max);

	return dist(gen);
}
