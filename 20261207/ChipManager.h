#pragma once
class ChipManager
{
private:
	int chip;

	bool isLosingAllChips;

public:
	int InitChip(int initChipCount);

	int GetChip() const;

	int EarnChip(int totalPoint) const;

	int LoseChip(int raiseChip) const;

	bool GetIsLosingAllChips() const;


};

