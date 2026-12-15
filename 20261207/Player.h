#pragma once
#include<vector>
#include<memory>
class Card;
class Player
{
private:
	
	std::vector<std::unique_ptr<Card>> hands;

public:

	void AddCard(std::unique_ptr<Card> card);

	void DisplayCards() const;
	int GetTotalPoint() const;




};

