#pragma once

#include "Weapon.h"

class Character
{
public:
	Character(const char* name );
	~Character();


	const char* name() const;
	bool dead()const;
	bool attack(Character& target);
	void takeDamage(int damage);

private:
	const char* m_name;
	int m_health = 100;
	Weapon* m_weapon = nullptr;

};

