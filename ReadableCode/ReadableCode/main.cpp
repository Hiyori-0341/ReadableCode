#include <iostream>
#include "Damage.h"
#include "Status.h"
#include "FixedDamageCalculation.h"
#include "FixedStatus.h"

int main()
{

	// 良くないコード例
	{
		Chara a = { 100, 30, 10, false };
		Chara b = { 80, 20, 5, false };

		// 戦闘ループ
		while (a.h > 0 && b.h > 0)
		{
			Do(a, b, false); // 通常攻撃
			if (b.h > 0)
			{
				Do(b, a, false); // 通常攻撃
			}
		}

		std::cout << "可読性がなさすぎる！！！！！！！" << std::endl;
	}


	return 0;
}