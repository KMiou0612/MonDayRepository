#pragma once
#include <array>

namespace Config
{
	//カードの設定
	//A,J,Q,K自体の数字
	constexpr int ACE_RANK = 1;
	constexpr int JACK_RANK = 11;
	constexpr int QUEEN_RANK = 12;
	constexpr int KING_RANK = 13;

	//カードの最小値
	constexpr int CARD_RANK_MIN = 1;
	//カードの最大値
	constexpr int CARD_RANK_MAX = 13;

	//エースのポイント
	constexpr int ACE_POINT_ONE = 1;
	constexpr int ACE_POINT_ELEVEN = 11;

	//J,Q,Kのポイント数
	constexpr int FACE_CARD_POINT = 10;

	//山札の設定
	//SUIT　＝　マーク
	constexpr int SUIT_COUNT = 4;
	//一つのマークあたりの数字の数
	constexpr int CARD_COUNT_PER_SUIT = 13;
	//山札の総数
	constexpr int DECK_SIZE = SUIT_COUNT * CARD_COUNT_PER_SUIT;

	//マークの名前
	inline constexpr std::array<const char*, SUIT_COUNT>
		SUIT_NAME =
	{
		"ハート","ダイヤ","クラブ","スペード"
	};

	//ゲーム設定
	//最初に引くカードの枚数
	constexpr int INITTAL_HAND_COUNT = 2;
	//ブラックジャックの点数
	constexpr int BLACKJACK_POINT = 21;

	//ディーラーのカードを引く条件数値
	constexpr int DEALER_DRAW_LIMIT = 16;

	//プレイヤーの入力
	//HIT＝引く
	constexpr int CHOICE_HIT = 1;
	//STANSD=引かない
	constexpr int CHOICE_STAND = 0;

	//チップとその交換
	//最初に持っているチップの枚数
	constexpr int INITTAL_CHIP_COUNT = 20;
	//普通の勝利の時に獲得できるチップの倍率
	constexpr int NORMAL_WIN_REWARD = 2;
	//ブラックジャックの時に得られるチップの倍率
	constexpr double BLACKJACK_WIN_REWARD = 2.5;
	//ゲームが終了するチップの枚数
	constexpr int GAME_END_TIP_COUNT = 0;
}