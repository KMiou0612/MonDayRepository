#include "ChipManager.h"
#include "Config.h"
#include <iostream>
int main(void)
{
	ChipManager chipManager(Config::INITTAL_CHIP_COUNT);
	
	if (chipManager.PlaceBet(5))
	{
		chipManager.SettlementChip(ChipResult::BlackJack);
	}
	std::cout << "所持チップ" << chipManager.GetHandChip() << std::endl;

	if (chipManager.IsGameOver())
	{
		std::cout << "ゲーム終了" << std::endl;
	}
	return 0;
}