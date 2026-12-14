#pragma once
#include <vector>
#include <memory>
class Card;
class Player
{
private:
	//カード（ハンド）
	std::vector<std::unique_ptr<Card>> hands;
	//持っているチップの枚数
	int haveTip;
public:
	//通常の勝敗フラグ
	bool playerWin = false;
	//ブラックジャックの勝敗フラグ
	bool blackJackWin = false;

	void TipCount(int tip) const;
	//追加（引く）
	void AddCard(std::unique_ptr<Card> card);
	//表示
	void DisplayCards() const;
	//持ってるポイント（カードの点数）
	int GetTotalPoint()const;
	//現在持っているチップの枚数
	int GetTotalTip() const;
};