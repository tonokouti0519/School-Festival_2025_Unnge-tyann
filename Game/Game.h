#pragma once

#include "Level3DRender/LevelRender.h"

class Player;
class BackGround;
class GameCamera;
class Item;
class GameOver;
class Game : public IGameObject
{
public:
	Game() {}
	~Game();
	bool Start();
	void Update();
	void Render(RenderContext& rc);
	void InitSky();
	Player* player;
	BackGround* backGround;
	GameCamera* gameCamera;
	Item* item;
	SkyCube* m_skyCube;
	int itemCount = 0;
	bool deth = false;
	int m_skyCubeType = enSkyCubeType_Day;
	// Game.h
	std::vector<Item*> items;

private:
	ModelRender m_modelRender;
	Vector3 m_pos;
};

