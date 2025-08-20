#include "stdafx.h"
#include "Item.h"
#include "Player.h"
#include "sound/SoundEngine.h"
#include "sound/SoundSource.h"
#include "Game.h"
#include "GameOver.h"
#include <cstdlib>
#include <ctime>

Item::Item()
{
    // ☆のモデルを読み込む
    modelRender.Init("Assets/modelData/Item.tkm");

    // プレイヤーオブジェクトを探す
    player = FindGO<Player>("player");

    // サウンド読み込み
    g_soundEngine->ResistWaveFileBank(1, "Assets/Sound/12.wav");

    // 乱数初期化（最初の1回だけでOK）
    static bool seeded = false;
    if (!seeded)
    {
        std::srand(static_cast<unsigned int>(std::time(nullptr)));
        seeded = true;
    }
}

Item::~Item()
{
}

void Item::Update()
{
    // 移動処理
    Move();
    rotation.AddRotationDegY(2.0f);
    modelRender.SetRotation(rotation);

    // 描画更新
    modelRender.Update();

    // プレイヤーから☆へのベクトル
    Vector3 diff = player->position - position;

    // 当たり判定（距離120以下）
    if (diff.Length() <= 120.0f)
    {
        int chance = std::rand() % 2;  // 0 or 1

        if (chance == 0)
        {
            // 効果音
            SoundSource* se = NewGO<SoundSource>(0);
            se->Init(1);
            se->Play(false);
            se->SetVolume(3.5f);

            // GameOver画面を生成
            NewGO<GameOver>(0, "gameover");

            // ゲームシーンを削除
            if (game)
            {
                DeleteGO(game);
            }

            // アイテム自身も削除
            DeleteGO(this);
            return;
        }

        // セーフならアイテムカウント増加
        if (game)
        {
            game->itemCount += 1;
        }

        // 取得音
        SoundSource* se = NewGO<SoundSource>(0);
        se->Init(1);
        se->Play(false);
        se->SetVolume(3.5f);

        // アイテム削除
        DeleteGO(this);
    }
}

void Item::Move()
{
    // 描画座標を更新
    modelRender.SetPosition(position);
}

void Item::Render(RenderContext& rc)
{
    // ☆を描画
    modelRender.Draw(rc);
}