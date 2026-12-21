#include "Damage.h"
#include <iostream>

int d = 0;

void Do(Chara& a, Chara& b, bool c)
{
	if (a.h > 0)
	{
		if (b.h > 0)
		{
			if (!b.m)
			{
				// 攻撃力から防御力を引く
				d = a.a - b.b;

				if (d < 0)
				{
					d = 0;
				}

				if (c)
				{
					d = d * 2;
				}

				// ダメージを与える
				b.h = b.h - d;

				if (b.h < 0)
				{
					b.h = 0;
				}

				std::cout << "ダメージ: " << d << std::endl;
				std::cout << "残りHP: " << b.h << std::endl;

				if (b.h == 0)
				{
					std::cout << "倒した!" << std::endl;
				}

			}
		}
	}

}
