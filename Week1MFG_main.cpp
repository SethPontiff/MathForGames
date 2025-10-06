#include <iostream>
#include "Week1MFG.h"
using namespace std;

int main()
{
	LootTableTest MatthewLoot;

	MatthewLoot.addItem("Microtransactions", 70);
	MatthewLoot.addItem("Shoe (Singular)", 15);
	MatthewLoot.addItem("Shredded Sock (Singular?)", 15);
	MatthewLoot.addItem("The Toe", 1);

	MatthewLoot.displayTable();

	cout << endl;
	cout << "=== Roll Simulation ===" << endl;
	for (int i = 0; i < 10; i++)
	{
		cout << "Drop " << (i + 1) << ": " << MatthewLoot.rollLoot() << endl;
	}

	return 0;
}