#pragma once
#ifndef WEAPON_H
#define WEAPON_H

#include <string>
using namespace std;
class Weapon 
{
public:
	string name;
	int damage;

	Weapon();
	Weapon(string name, int damage);
};

#endif