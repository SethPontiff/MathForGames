#pragma once
#ifndef ENEMY_H
#define ENEMY_H

#include <string>
// Once we setup a loot table, going to need it here.
using namespace std;

class Enemy
{
private:
	string name;
	int health;
	int maxHealth;
	int baseDamage;
	int xpReward;
	//Loot table reference here after we set it up.

public:
	Enemy(string name, int health, int damage, int xp);
	//method here for setting up a loot table later on.
	int attack();
	void takeDamage(int damage);
	bool isAlive();
	int getXPReward();
	string getName();
	//Going to need a string to also roll for loot here.
};

#endif 
