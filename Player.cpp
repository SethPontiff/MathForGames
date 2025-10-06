#include "Player.h"
#include <iostream>
using namespace std;

Player::Player()
{
	level = 1;
	currentXP = 0;
	maxHealth = 100;
	health = maxHealth;
	weapon = Weapon();
}

int Player::XPForLevel(int targetLevel)
{
	return 100 * pow(targetLevel, 1);
}

void Player::gainXP(int amount)
{
	currentXP += amount;
	cout << "Gained " << amount << " XP!";

	while (currentXP >= XPForLevel(level + 1))
	{
		level++;
		cout << "Level up! Now level " << level << "!" << endl;
		maxHealth += 20;
		health = maxHealth;
		cout << "Max health increased to " << maxHealth << "!" << endl;
	}
}

int Player::calculateDamage()
{
	int baseDamage = weapon.damage + (level * 2);
	// Can probably make another value for damage variance later on.
	return baseDamage;
}

void Player::takeDamage(int damage)
{
	health -= damage;
	if (health < 0)
	{
		health = 0;
	}

	cout << "Player takes " << damage << " damage! HP: " << health << "/" << maxHealth << endl;
}

void Player::equipWeapon(Weapon newWeapon)
{
	weapon = newWeapon;
	cout << "Equipped " << weapon.name << " (+" << weapon.damage << " damage)!" << endl;
}

bool Player::isAlive()
{
	return health > 0;
}

void Player::displayStats()
{
	cout << endl;
	cout << "=== PLAYER ===";
	cout << "Level: " << level << " | XP: " << currentXP << "/" << XPForLevel(level + 1) << endl;
	cout << "HP: " << health << "/" << maxHealth << endl;
	cout << "Weapon: " << weapon.name << " (+" << weapon.damage << " damage)" << endl;
}

void Player::rest()
{
	health = maxHealth;
	cout << "Rested. HP restored to " << maxHealth << endl;
}