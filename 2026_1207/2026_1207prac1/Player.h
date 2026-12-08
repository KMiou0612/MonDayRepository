#pragma once
#include <iostream>
class Player
{
private:
	int playerPoint;
public:
	Player(int cardPoint);
	
	int PlayerChoice();

	void ShowCards();
};