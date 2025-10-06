#pragma once
#ifndef WEEK1MFG_H
#define WEEK1MFG_H

#include <string>
using namespace std;

struct LootItemTest
{
	string name;
	int weight;
};

class LootTableTest
{
private:
	LootItemTest items[5];
	int itemCount;
	int totalWeight;
	
public:
	LootTableTest();
	void addItem(string name, int weight);
	string rollLoot();
	void displayTable();
};

#endif