#pragma once
#include<vector>
#include<memory>
class Card;
class Player
{
private:
	
	std::vector<std::unique_ptr<Card>> hands;

	int chip;

	int raiseChip;

public:

	void AddCard(std::unique_ptr<Card> card);
	int GetChip();
	int RaiseChip();
	void DisplayCards() const;
	int GetTotalPoint() const;




};

