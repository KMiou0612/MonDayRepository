#include "Player.h"
#include "Card.h"
#include "Config.h"

#include <iostream>
#include <utility>
void Player::AddCard(std::unique_ptr<Card> card)
{
	if (card == nullptr)
	{
		return;
	}
	hands.push_back(std::move(card));
}
void Player::Displaycards() const
{
	std::count << 
}