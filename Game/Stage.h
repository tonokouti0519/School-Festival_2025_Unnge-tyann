#pragma pnce

class Stage : public IGameObject
{
public:
    Stage();
    ~Stage();
    //更新処理。
    void Update();
    //描画処理。
    void Render(RenderContext& rc);
    PhysicsStaticObject physicsStaticObject;
private:
    ModelRender m_modelRender;


};

