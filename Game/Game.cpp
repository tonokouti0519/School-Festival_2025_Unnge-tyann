#include "stdafx.h"
#include "Game.h"
#include"Player.h"
#include"BackGround.h"
#include"GameCamera.h"
#include "Item.h"
#include "GameClear.h"
#include"GameOver.h"
//スカイキューブ。お空。
#include "nature/SkyCube.h"

void Game::InitSky()
{
	// 現在の空を破棄。
	DeleteGO(m_skyCube);
	

	m_skyCube = NewGO<SkyCube>(0, "skycube");
	m_skyCube->SetType((EnSkyCubeType)m_skyCubeType);

	// 環境光の計算のためのIBLテクスチャをセットする。
	g_renderingEngine->SetAmbientByIBLTexture(m_skyCube->GetTextureFilePath(), 0.1f);
}

bool Game::Start()
{
	itemCount = 0;
	deth = false;

	player = NewGO<Player>(0, "player");

	gameCamera = NewGO<GameCamera>(0, "gamecamera");

	backGround = NewGO<BackGround>(0);
	
	m_skyCube = NewGO<SkyCube>(0, "skycube");

	//Starクラスのオブジェクトを作る。

	Item* Item1 = NewGO<Item>(0, "item");
	Item1->position = { -4.0f,50.0f,360.0f };
	Item1->game = (this);
	items.push_back(Item1);
	Item* Item2 = NewGO<Item>(0, "item");
	Item2->position = { -4.0f,500.0f,1350.0f };
	Item2->game = (this);
	items.push_back(Item2);
	Item* Item3 = NewGO<Item>(0, "item");
	Item3->position = { -4.0f,940.0f,2400.0f };
	Item3->game = (this);
	items.push_back(Item3);
	Item* Item4 = NewGO<Item>(0, "item");
	Item4->position = { -4.0f,-270.0f,4700.0f };
	Item4->game = (this);
	items.push_back(Item4);
	Item* Item5 = NewGO<Item>(0, "item");
	Item5->position = { -4.0f,550.0f,6700.0f };
	Item5->game = (this);
	items.push_back(Item5);
	return true;
}

Game::~Game()
{
	DeleteGO(player);
	DeleteGO(gameCamera);
	DeleteGO(backGround);
	for (auto item : items) {
		DeleteGO(item);
	}
	items.clear();

}

void Game::Update()
{
	if (itemCount == 5)
	{
		NewGO<GameClear>(0, "gameclear");
		DeleteGO(this);
	}
	
	if (player != nullptr && player->position.y < -500.0f) {
		NewGO<GameOver>(0, "gameover");
		DeleteGO(this); // ゲームそのものを終わらせる場合
		return;
	}
}

void Game::Render(RenderContext& rc)
{
	
}
