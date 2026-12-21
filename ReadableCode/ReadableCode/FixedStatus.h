#pragma once

// キャラクターの共通ステータス
struct CharacterStatus
{
	int health;				// 体力
	int attackPower;		// 攻撃力
	int defense;			// 防御力

	bool isInvulnerable;	// 無敵状態
};