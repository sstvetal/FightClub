#pragma once
#include "Game/Character.h"
#include <thread>

#include <iostream>



int main()
{

    Character player1("Vi");
    Character player2("li");

	Character* attacker = &player1;
	Character* defender = &player2;

	int roundNum = 1;
	bool lastFierStatus = true;

	while (true)
	{
		std::cout << "============== Round "<<roundNum++<<" ==================== = " << std::endl;
		const bool fired = attacker->attack(*defender);
		if (lastFierStatus == fired && !fired)
		{
			std::cout << std::endl;
			std::cout << "============== GAME OVER =====================" << std::endl;
			std::cout << "Friendship Wins!" << std::endl;
			std::cout << std::endl;
			break;
		}
		lastFierStatus = fired;


		if (defender->dead())
		{
			std::cout << std::endl;
			std::cout << "============== GAME OVER ====================="<<std::endl;
			std::cout << defender->name()<<" is dead =("<<std::endl;
			std::cout << attacker->name() << " wins !!!" << std::endl;
			std::cout << std::endl;
			break;
		}

		std::swap(attacker, defender);
		std::cout << std::endl;

		std::this_thread::sleep_for(std::chrono::milliseconds(500));
	}

	std::cin.get();
	
}
