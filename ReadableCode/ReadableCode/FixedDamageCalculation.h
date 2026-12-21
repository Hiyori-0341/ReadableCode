#pragma once
#include "FixedStatus.h"

// ダメージ計算を行う関数
int CalculateDamage(
	int attackPower,
	int defense,
	bool isCritical);

void Attack(
	const CharacterStatus& attacker, 
	CharacterStatus& defender,
	bool isCritical);
