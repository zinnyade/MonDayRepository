#include "Player.h"
#include "Card.h"
#include "ChipManager.h"
#include "Config.h"

#include<iostream>
#include<utility>
void Player::AddCard(std::unique_ptr<Card> card)
{
	if (card == nullptr)
	{
		return;
	}
	hands.push_back(std::move(card));
}

int Player::GetChip()
{
	return chip;
}

int Player::RaiseChip()
{
	std::cout << "チップを賭ける枚数を決めてください。\n";
	while (true)
	{
		std::cin >> raiseChip;
		if (raiseChip > chip)
		{
			std::cout << "賭けられるチップの枚数は所持数よりも多く賭けることはできません。\n"
				<< "再度入力してください。\n";
		}
		else
		{
			break;
		}
	}
	return raiseChip;
}

void Player::DisplayCards() const
{
	std::cout << "プレイヤーの手札:" << std::endl;

	for (const auto& card : hands)
	{
		card->Display();
	}
	std::cout << "合計点数:" << GetTotalPoint() << std::endl;
}

int Player::GetTotalPoint() const
{
	int total = 0;
	int aceCount = 0;
	for (const auto& card : hands)
	{
		total += card->GetPoint();
		if (card->GetIsAce())
		{
			aceCount++;
		}
	}

	while (aceCount > 0 && total + (Config::ACE_POINT_ELEVEN - Config::ACE_POINT_ONE)
	<= Config::BLACKJACK_POINT)
	{
		total += Config::ACE_POINT_ELEVEN - Config::ACE_POINT_ONE;
		aceCount--;
	}
	return total;
}