#include "Weapon.h"
#include "Utils/Math.h"
#include <iostream>

Weapon::Weapon(int mybullets) :
	bullets(mybullets)
{

}

bool Weapon::fire()
{
	if (bullets <= 0) return false;

	--bullets;
	return true;
}

int Weapon::damage() const 
{
	return randomInt(10, 40);
}
