#include "FixedDamageCalculation.h"
#include <iostream>
#include <algorithm>

// クリティカル倍率
constexpr float CRITICAL_MULTIPLIER = 2.0f;

int CalculateDamage(
	int attackPower,
	int defense,
	bool isCritical)
{
	// std::max ... 大きい方の値を返す関数
	// 基本ダメージ計算
	const int baseDamage = 
		(std::max)(0,attackPower - defense);

	if (!isCritical)
		return baseDamage;

	// クリティカル時のダメージ計算
	// 倍率は防御力を差し引いた後に適用する
	return 
		static_cast<int>(baseDamage * CRITICAL_MULTIPLIER);
}

void Attack(
	const CharacterStatus& attacker,
	CharacterStatus& defender,
	bool isCritical)
{
	if (attacker.health <= 0)	return;
	if (defender.health <= 0)	return;
	if (defender.isInvulnerable)	return;

	// ダメージ計算
	const int damage = CalculateDamage(
		attacker.attackPower,
		defender.defense,
		isCritical);

	// ダメージを与える
	defender.health =
		(std::max)(0, defender.health - damage);

	std::cout << "ダメージ: " << damage << std::endl;
	std::cout << "残りHP: " << defender.health << std::endl;

	if (defender.health == 0)
	{
		std::cout << "倒した!" << std::endl;
	}

}
