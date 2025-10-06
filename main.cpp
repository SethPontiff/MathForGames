#include <iostream>
#include "LootTable.h"
using namespace std;



//struct LootItem {
//    string name;
//    int weight;  // Higher = more common
//};
//
//class LootTable {
//private:
//    static const int MAX_ITEMS = 5;
//    LootItem items[MAX_ITEMS];
//    int itemCount;
//    int totalWeight;
//
//public:
//    LootTable() {
//        itemCount = 0;
//        totalWeight = 0;
//        srand(time(0));
//    }
//
//    void addItem(string name, int weight) {
//        if (itemCount < MAX_ITEMS) {
//            items[itemCount].name = name;
//            items[itemCount].weight = weight;
//            totalWeight += weight;
//            itemCount++;
//        }
//    }
//
//    string rollLoot() {
//        int roll = rand() % totalWeight;
//        int cumulative = 0;
//
//        for (int i = 0; i < itemCount; i++) {
//            cumulative += items[i].weight;
//            if (roll < cumulative) {
//                return items[i].name;
//            }
//        }
//
//        return items[itemCount - 1].name;  // Fallback
//    }
//
//    void displayTable() {
//        cout << "\n=== Loot Table ===" << endl;
//        for (int i = 0; i < itemCount; i++) {
//            float chance = (items[i].weight / (float)totalWeight) * 100;
//            cout << items[i].name << ": " << chance << "%" << endl;
//        }
//    }
//};

//int roll = rand() % totalWeight;
////This generates a random number between 0 and totalWeight - 1. Think of this as rolling a dice where the dice has totalWeight sides (numbered 0 through totalWeight-1).
//int cumulative = 0;
////This initializes a counter that will track the cumulative weight as we loop through items.We start at 0.
//
//for (int i = 0; i < itemCount; i++) {
//    //This starts a loop that will go through each item in the items array, from index 0 to itemCount - 1.
//    cumulative += items[i].weight;
//    //For each item, we add its weight to our cumulative total.This builds up a running sum of weights.
//    if (roll < cumulative) {
//        //Here's the key check: we see if our random roll falls within the current cumulative range. If the roll is less than the cumulative weight, it means the random number "landed" in this item's weight range.
//        return items[i].name;
//        //If the condition is true, we've found our randomly selected item! Return its name and exit the function.
//    }
//}


//Say you have 3 items:
//
//Sword(weight : 5)
//Shield(weight : 3)
//Potion(weight : 2)
//totalWeight = 10
//
//The cumulative ranges are :
//
//Sword: 0 - 4 (5 numbers)
//Shield : 5 - 7 (3 numbers)
//Potion : 8 - 9 (2 numbers)
//
//If roll = 6, the loop checks :
//
//i = 0 : cumulative = 5, is 6 < 5 ? No
//    i = 1 : cumulative = 8, is 6 < 8 ? Yes!Return "Shield"
//
//    This gives each item a probability proportional to its weight.

//int main() {
//    LootTableAgain goblinLoot;
//
//    goblinLoot.addItem("Gold Coin", 50);      // 50% chance
//    goblinLoot.addItem("Health Potion", 30);  // 30%
//    goblinLoot.addItem("Rusty Sword", 15);    // 15%
//    goblinLoot.addItem("Magic Ring", 5);      // 5%
//
//    goblinLoot.displayTable();
//
//    //cout << "\n=== Rolling 10 times ===" << endl;
//    //for (int i = 0; i < 10; i++) {
//    //    cout << "Drop " << (i + 1) << ": " << goblinLoot.rollLoot() << endl;
//    //}
//
//    return 0;
//}