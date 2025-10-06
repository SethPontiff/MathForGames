#include "Weapon.h"

using namespace std;

Weapon::Weapon()
{
	name = "'Bear' Hands";
	damage = 5;
}

Weapon::Weapon(string weaponName, int weaponDamage)
{
	name = weaponName;
	damage = weaponDamage;
}