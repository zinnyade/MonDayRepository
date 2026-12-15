#pragma once

enum class ChipResult
{
	Win,
	BlackJack,
	Draw,
	Lose
};

class ChipManager
{
private:
	
	//現在の所持チップ
	int chips;
	//現在の賭けた金額
	int betChip;

public:
	//コンストラクタ
	explicit ChipManager(int initialChips);
	//現在の所持チップを取得
	int GetCurrentChip()const;
	//現在の賭けたチップを取得
	int GetBetChip()const;
	//チップを賭けられるか
	bool IsBettable(int amount)const;
	//チップを賭ける
	bool BetChip(int amount);
	

	//勝敗に応じてチップを清算する
	bool resultChip(ChipResult result);
	//ゲームが終了しているか確認する
	bool IsGameOver() const;


};

