#pragma once
#ifndef PLAYER_H
#define PLAYER_H

#include "Weapon.h"

class Player
{
private:
	int level;
	int currentXP;
	int health;
	int maxHealth;
	Weapon weapon;

	int XPForLevel(int targetLevel);

public:
	Player();

	void gainXP(int amount);
	void displayStats();

	int calculateDamage();
	void takeDamage(int damage);
	void equipWeapon(Weapon newWeapon);
	bool isAlive();
	void rest();
};

#endif 