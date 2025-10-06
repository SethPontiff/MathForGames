#pragma once
#ifndef LOOTTABLE_H
#define LOOTTABLE_H

#include <string>
using namespace std;

struct LootItem {
    string name;
    int weight;
};

class LootTable {
private:
    static const int MAX_ITEMS = 5;
    LootItem items[MAX_ITEMS];
    int itemCount;
    int totalWeight;

public:
    LootTable();
    void addItem(string name, int weight);
    string rollLoot();
    void displayTable();
};

#endif