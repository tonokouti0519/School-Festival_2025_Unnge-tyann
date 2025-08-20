#include "stdafx.h"
#include "GameOver.h"
#include "Title.h"
#include "sound/SoundSource.h"
#include "sound/SoundEngine.h"
GameOver::GameOver()
{
    // ゲームオーバー画像を読み込み（DDSファイルが必要）
    spriteRender.Init("Assets/sprite/oi.dds", 1920.0f, 1080.0f);
}
GameOver::~GameOver()
{
}

void GameOver::Update()
{
    // Aボタンでタイトルに戻る
    if (g_pad[0]->IsTrigger(enButtonX))
    {
        NewGO<Title>(0, "title");
        DeleteGO(this);
    }
}

void GameOver::Render(RenderContext& rc)
{
    spriteRender.Draw(rc);
}

