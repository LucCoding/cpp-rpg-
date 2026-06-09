#include "Game.h"
#include "Monster.h"
#include "Player.h"
#include <iostream>

using namespace std;

void Shop(Player& player) {
	bool shopping = true;

	while (shopping) {
		cout << "\n--- Shop Menu ----\n";
		cout << "Gold: " << player.GetPlrGold() << "\n\n";

		cout << "-- Options --\n";
		cout << "1. Upgrade Strength: " << player.GetStrPrice() << "g\n";
		cout << "\n";
		cout << "\n3. Exit Shop\n";

		int userInput;
		cin >> userInput;

		switch (userInput) {
		case 1:
			player.SetStr();
			break;
		case 3:
			shopping = false;
			break;
		default:
			cout << "\nSelect 1,2, or 3\n";
			break;
		}
	}
}

void Fight(Player& player) {
	Monster monster(player.GetDifficulty());

	// Health and Damage Variables

	int MonsterCurrentHealth = monster.GetMonsterCurrentHealth();
	int MonsterMaxHP = monster.GetMonsterMaxHP();

	int PlayerCurrentHealth = player.GetPlrCurrentHP();
	int PlayerMaxHP = player.GetPlrMaxHP();

	int MonsterDmg = monster.GetMonsterDmg();
	int PlayerDmg = player.GetPlrDmg();

	int PlayerHealAmount = player.GetHealAmount();

	bool fighting = true;
	while (fighting) {

		// Monster object
		cout << "---- Monster Stats ----\n";
		cout << "Health: " << MonsterCurrentHealth << "/" << MonsterMaxHP << "\n";
		cout << "Damage:" << MonsterDmg << "\n\n";

		cout << "\n-- Options --\n";
		cout << "1.Attack\n";
		cout << "2.Heal\n";
		cout << "3.Run\n";


		int userInput;
		cin >> userInput;

		switch (userInput) {
		case 1:
			// player attacks
			MonsterCurrentHealth = MonsterCurrentHealth - PlayerDmg;
			// monster attacks
			PlayerCurrentHealth = PlayerCurrentHealth - MonsterDmg;

			cout << "\nYou attacked the monster for " << PlayerDmg << "\nMonster: " << MonsterCurrentHealth << "/" << MonsterMaxHP << "\n";
			cout << "\nMonster attacked you for " << MonsterDmg << "\nPlayer: " << PlayerCurrentHealth << "/" << PlayerMaxHP << "\n\n";

			break;
		case 2:
			// monster attacks
			PlayerCurrentHealth = PlayerCurrentHealth - MonsterDmg;

			cout << "\nMonster attacked you for " << MonsterDmg << "\nPlayer: " << PlayerCurrentHealth << "/" << PlayerMaxHP << "\n\n";
			cout << "\nYou heal for " << PlayerHealAmount << "\n";

			PlayerCurrentHealth += PlayerHealAmount;
			cout << "Player HP " << PlayerCurrentHealth << "/" << PlayerMaxHP << "\n";

			break;
		default:
			cout << "\nSelect 1,2, or 3\n";
			break;
		}

		int WinGoldReward = 10 + (2 * player.GetDifficulty());
		int LoseGoldReward = 4 + (2 * player.GetDifficulty());

		if (MonsterCurrentHealth <= 0) {
			cout << "\n--You Defeated them!--\n";
			cout << "You made +" << WinGoldReward << "g";

			player.SetGold(WinGoldReward);
			fighting = false;
		} else if (PlayerCurrentHealth <= 0) {
			cout << "\n-You were Defeated-\n";
			cout << "You made +" << LoseGoldReward << "g";

			player.SetGold(LoseGoldReward);
			fighting = false;
		}
		cout << "\n\n";

	}
}