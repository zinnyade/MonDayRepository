#include "ChipManager.h"
#include "Config.h"


int ChipManager::InitChip(int initChipCount)
{
	chip = initChipCount;
	return chip;
}

int ChipManager::GetChip() const
{
	return chip;
}

int ChipManager::EarnChip(int totalPoint) const
{
	
	if (totalPoint == Config::BLACKJACK_POINT)
	{
		chip * 2.5;
	}
	else
	{
		chip * 2;
	}
	return chip;
}

int ChipManager::LoseChip(int raiseChip)const
{
	chip - raiseChip;
	return chip;
}

bool ChipManager::GetIsLosingAllChips() const
{
	if (chip <= 0) return true;
}