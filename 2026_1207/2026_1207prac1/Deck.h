#pragma once
#include <vector>
#include <memory>
class Card;

class Deck
{
private:
	std::vector < std::unique_ptr<Card>> cards;
public:
	//山札の生成
	void CreateDeck();
	//カードを引く
	std::unique_ptr<Card> DrawCard();
	//現在のカードの枚数の取得
	int GetCardCount();
};

