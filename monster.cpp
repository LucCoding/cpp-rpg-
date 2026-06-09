#include "Monster.h"
#include <iostream>

using namespace std;

Monster::Monster(int difficulty) {
	// starting default stats
	monsterName = "Monster";
	

	monsterDmg = 5 + (difficulty * 2);

	monsterMaxHP = 20 + (difficulty * 2);
	monsterCurrentHP = 20 + (difficulty * 2);
}

void Monster::OutputStats() {
	cout << "\n";

	cout << "Name " << monsterName <<
		"\n" << "Health " << monsterCurrentHP << "/" << monsterMaxHP <<
		"\n" << "Damage " << monsterDmg;

	cout << "\n";
}

int Monster::GetMonsterCurrentHealth() {
	return monsterCurrentHP;
}
int Monster::GetMonsterMaxHP() {
	return monsterMaxHP;
}

int Monster::GetMonsterDmg() {
	return monsterDmg;
}