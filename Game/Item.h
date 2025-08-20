#pragma once

class Player;
class Game;
class Item : public IGameObject
{
public:

    Item();

    ~Item();

    //更新処理。

    void Update();

    //描画処理。

    void Render(RenderContext& rc);

    //移動処理。

    void Move();
    


    //ここからメンバ変数。
    ModelRender modelRender; //モデルレンダ―。

    Vector3 position; //座標。

    int moveState; //上に移動か下に移動か。

    Vector3 firstPosition; //最初の座標。

    Quaternion rotation; //クォータニオン。

    Player* player; //プレイヤー。

    
    Game* game = nullptr;
};

