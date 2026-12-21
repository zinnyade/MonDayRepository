#include "BlackJack.h"
void BlackJack::InitializeGame()
{
	deck.CreateDeck();
	PlayerDrawInitialCards();
	DealerDrawInitialCards();
}