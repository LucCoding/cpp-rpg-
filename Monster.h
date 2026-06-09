#pragma once

#include <string>

using namespace std;

class Monster {
private:
	string monsterName;
	int monsterDmg;
	int monsterMaxHP;
	int monsterCurrentHP;

public:
	Monster(int difficulty);

	void OutputStats();

	int CalcMonsterDmg();

	void CalcIncomingDmg();

	string GetMonsterName();

	int GetMonsterCurrentHealth();

	int GetMonsterMaxHP();

	int GetMonsterDmg();
};