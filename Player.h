#pragma once
#include <vector>
#include <string>

using namespace std;

class Player {
private:
	int plrGold;
	int plrDmg; 

	int difficulty;

	int plrMaxHP;
	int plrCurrentHP;

	int strengthLevel;
	int healLevel;

	vector<int> upgradeStrengthPrice;
	vector<int> upgradeHealPrice;

	string plrName;

public:
	Player();

	void OutputStats();

	// Calculation
	int CalcPlrDmg();
	void CalcIncomingDmg();

	// Getters
	string GetPlrName();

	int GetPlrDmg();
	int GetHealAmount();
	int GetPlrGold();
	int GetPlrMaxHP();
	int GetPlrCurrentHP();
	int GetDifficulty();
	int GetStrPrice();

	// Setters
	void SetStr();
	void SetGold(int gold);
};