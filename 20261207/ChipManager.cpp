#include "ChipManager.h"
#include "Config.h"
#include <iostream>

ChipManager::ChipManager(int initialChips): chips(initialChips),betChip(0)
{
	chips = initialChips;
}

int ChipManager::GetCurrentChip()const
{
	return chips;
}

int ChipManager::GetBetChip()const
{
	return betChip;
}

bool ChipManager::IsBettable(int amount)const
{
	if (betChip <= 0)
	{
		return false;
	}
	else
	{
		return true;
	}
}

bool ChipManager::BetChip(int amount)
{
	if (!IsBettable(amount))
	{
		return false;
	}
	
	chips -= amount;

	betChip = amount;
	return true;
}

bool ChipManager::resultChip(ChipResult result)
{
	if (betChip <= 0)
	{
		return false;
	}

	int returnChips = 0;

	switch (result)
	{
	case ChipResult::Win:
		returnChips += betChip * 2;
		break;
	case ChipResult::BlackJack:
		returnChips += (betChip * 5 + 1) / 2;
		break;
	case ChipResult::Draw:
		returnChips += betChip;
		break;
	case ChipResult::Lose:
		returnChips -= betChip;
		break;
	default:
		break;
	}

	chips += returnChips;
	betChip = 0;
	return true;


}

bool ChipManager::IsGameOver() const
{
	return chips <= 0 && betChip == 0;
}


