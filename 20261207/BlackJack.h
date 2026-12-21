#pragma once
#include "Deck.h"
#include "Delaer.h"
#include "Player.h"

enum GameResult
{
	Win,
	BlackJack,
	Draw,
	Lose
};

class BlackJack
{
private:
	Deck deck;
	Delaer dealer;
	Player player;

public:

	//初期化
	void InitializeGame();
	
	//Playerがカードを引く (初期手札)
	void PlayerDrawInitialCards();
	//Dealerがカードを引く (初期手札)
	void DealerDrawInitialCards();

	//Playerがカードを引く(Hit)
	void PlayerHit();
	//Dealerがカードを引く(Hit)
	void DealerHit();

	
	//PlayerがBurst
	void PlayerBurst();
	
	//PlayerがBlackJack
	void PlayerBlackJack();
	//引き分け
	void Draw();

	
	//勝敗判定

	
	//Playerのポイント（点数）獲得

	//Dealerのポイント（点数）獲得

	
	//Playerの手札表示
	
	//Dealerの手札表示








};

