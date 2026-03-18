#pragma once
class UWall;
class UGround;
class UPlayer;
class UMonster;
class UGoal;

class UWorld
{
public:
	UWorld();
	~UWorld();
	UWall* walls;
	UGround* grounds;
	UPlayer* players;
	UMonster* monsters;
	UGoal* goal;
	void PlayerMove();
	void MonsterMove();
	void End();
};

