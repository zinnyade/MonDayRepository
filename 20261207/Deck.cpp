#include "Deck.h"
#include <ctime>
#include <cstdlib>
#include "Config.h"
Deck::Deck()
{
	// 乱数の初期化
	std::srand(static_cast<unsigned int>(std::time(nullptr)));
}

void Deck::shuffle()
{
	// 山札のシャッフル処理
	

	// ここにシャッフルの実装を追加する


}