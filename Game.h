#pragma once
#ifndef GAME_H
#define GAME_H

#include "Player.h"
#include "Enemy.h"

class Game
{
private:
	Player player;

	Enemy createRandomEnemy();
	void combat(Enemy enemy);

public:
	void run();
};

#endif