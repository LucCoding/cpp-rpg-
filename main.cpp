#include <iostream>
#include <list>

#include "Player.h"
#include "Monster.h"
#include "Game.h"

using namespace std;

int main() {

	// Player object
	Player player;

	bool playing = true;
	while (playing) {

		cout << "---- Main Menu ----";
		player.OutputStats();

		// Options
		cout << "\n";

		list<string> options = { "Fight", "Upgrade", "Exit" };

		int counter = 1;

		// Outputting options
		cout << "-- Options --\n";
		for (string option : options) {
			cout << counter << "." << option << "\n";
			counter++;
		}
		cout << "\nPlease pick an option\n";

		// User input
		int userInput;

		cin >> userInput;

		switch (userInput) {
		case 1:
			Fight(player);
			break;
		case 2:
			Shop(player);
			break;
		case 3:
			playing = false;
			break;
		default:
			cout << "please select 1,2, or 3";
		}
	}
	return 0;
}