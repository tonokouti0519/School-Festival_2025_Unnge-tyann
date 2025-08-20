#pragma once

class GameOver : public IGameObject
{
public:
    GameOver();
    ~GameOver();
    void Update() override;
    void Render(RenderContext& rc) override;

private:
    SpriteRender spriteRender;
};

