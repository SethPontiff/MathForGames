#include "Game.h"
#include <iostream>
#include <cctype>

using namespace std;

Enemy Game::createRandomEnemy()
{
	int choice = rand() % 5;
	Enemy enemy("", 0, 0, 0);
	//Create the loot table object here.

	if (choice == 0)
	{
		enemy = Enemy("Enemy A", 30, 5, 50);
		// Will add the loot items for each enemy here.
	}
	if (choice == 1)
	{
		enemy = Enemy("Enemy B", 50, 10, 100);
		// Will add the loot items for each enemy here.
	}
	if (choice == 2)
	{
		enemy = Enemy("Enemy C", 80, 20, 150);
		// Will add the loot items for each enemy here.
	}
	if (choice == 3)
	{
		enemy = Enemy("Enemy D", 100, 35, 200);
		// Will add the loot items for each enemy here.
	}
	if (choice == 4)
	{
		enemy = Enemy("Enemy E", 150, 50, 250);
		// Will add the loot items for each enemy here.
	}

	//After we get the enemy, we'll set the loot table here.
	return enemy;
}

void Game::combat(Enemy enemy)
{
	cout << "=== COMBAT START ===" << endl;
	cout << "A wild " << enemy.getName() << " appears!" << endl;
	cout << endl;

	while (player.isAlive() && enemy.isAlive())
	{
		cout << "Attack or run?";
		string choice;
		cin >> choice;

		if (choice == "Attack" || choice == "attack" || choice == "ATTACK")
		{

		}
	}
}