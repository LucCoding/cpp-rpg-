#include "Player.h"
#include "Game.h"
#include <iostream>

using namespace std;

Player::Player() {
	// starting default stats
	plrName = "JohnRPG";

	plrGold = 99;

	plrMaxHP = 20;
	plrCurrentHP = 20;

	difficulty = 1;

	strengthLevel = 1;
	healLevel = 1;

	upgradeHealPrice = { 0,20,50,80,150 };
	upgradeStrengthPrice = { 0,20,80,140,170 };
}

void Player::OutputStats() {
	cout << "\n";

	cout << "Name " << plrName <<
		"\n" << "Health " << plrCurrentHP << "/" << plrMaxHP <<
		"\n" << "Damage " << 5 + (strengthLevel * 2) <<
		"\n" << "Gold " << plrGold <<
		"\n" << "Difficulty " << difficulty;

	cout << "\n";
}
void Player::CalcIncomingDmg() {
	// applies incoming damage
	plrCurrentHP = plrCurrentHP - 20;
}

// Getters

string Player::GetPlrName() {
	return plrName;
}

int Player::GetPlrDmg() {
	return 5 + (strengthLevel * 2);
}

int Player::GetPlrGold() {
	return plrGold;
}

int Player::GetPlrMaxHP() {
	return plrMaxHP;
}
int Player::GetHealAmount() {
	return 2 + (healLevel * 2);
}

int Player::GetPlrCurrentHP() {
	return plrCurrentHP;
}

int Player::GetDifficulty() {
	return difficulty;
}

int Player::GetStrPrice() {
	return upgradeStrengthPrice[strengthLevel];
}


// Setters

void Player::SetStr() {

	if (plrGold >= upgradeStrengthPrice[strengthLevel]) {
		plrGold = plrGold - upgradeStrengthPrice[strengthLevel];

		strengthLevel += 1;
	}
	else {
		cout << "\n" << "You dont have enough gold!" << "\n";
	}
}
void Player::SetGold(int gold) {
	plrGold += gold;
}
