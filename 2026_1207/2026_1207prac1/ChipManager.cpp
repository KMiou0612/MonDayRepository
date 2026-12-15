#include "ChipManager.h"
#include "Config.h"

ChipManager::ChipManager(int initialChips)
{
	handChip = initialChips;
}

int ChipManager::GetHandChip() const
{
	return handChip;
}

int ChipManager::GetBetChip() const
{
	return betChip;
}

bool ChipManager::JugeCanBet(int amount) const
{
	
	if (betChip > 0)
	{
		return false;
	}
	
	if (amount <= 0|| amount > handChip)
	{
		return false;
	}
}

bool ChipManager::PlaceBet(int amount)
{
	if (!JugeCanBet(amount))
	{
		return false;
	}

	handChip -= amount;

	betChip = amount;
	return true;
}

bool ChipManager::SettlementChip(ChipResult result)
{
	if (betChip <= 0)
	{
		return false;
	}

	int returnChips = 0;

	switch (result)
	{
	case ChipResult::Win:
		returnChips = betChip * 2;
		break;
	case ChipResult::BlackJack:
		returnChips = (betChip * 5 + 1) / 2;
		break;
	case ChipResult::Draw:
		returnChips = betChip;
		break;
	case ChipResult::Lose:
		returnChips = 0;
		break;
	default:
		break;
	}
}

bool ChipManager::IsGameOver() const
{
	return handChip <= 0 && betChip == 0;
}