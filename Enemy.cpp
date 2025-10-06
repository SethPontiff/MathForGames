#include "Enemy.h"
#include <iostream>

using namespace std;

Enemy::Enemy(string enemyName, int enemyHealth, int enemyDamage, int enemyXp)
{
	name = enemyName;
	maxHealth = enemyHealth;
	health = enemyHealth;
	baseDamage = enemyDamage;
	xpReward = enemyXp;
}

//Function here to set up the loot table for the enemy.

int Enemy::attack()
{
	//Similar to the player attack, we can technically implement some variance here with rand.
	return baseDamage;
}

void Enemy::takeDamage(int damage)
{
	health -= damage;
	if (health < 0)
	{
		health = 0;
	}
	cout << name << " takes " << damage << " damage! HP: " << health << "/" << maxHealth << endl;
}

bool Enemy::isAlive()
{
	return health > 0;
}

int Enemy::getXPReward()
{
	return xpReward;
}

string Enemy::getName()
{
	return name;
}

//Still will need to make a function for rolling loot from the enemy loot table.