#pragma once
class Game;
class GameOver;
class Player :public IGameObject
{
public:
	Player();
	~Player();
	//更新処理。
	void Update();
	//描画処理。
	void Render(RenderContext& rc);
	//移動処理。
	void Move();
	//回転処理。
	void Rotation();
	//ステート管理。
	void ManageState();
	//アニメーションの再生。
	void PlayAnimation();

	

	//メンバ変数。
	ModelRender modelRender;	//モデルレンダ―。
	Vector3 position;			//座標。
	enum EnAnimationClip {		//アニメーション。
		enAnimationClip_Idle,
		enAnimationClip_Walk,
		enAnimationClip_Jump,
		enAnimationClip_Run,
		enAnimationClip_Num,
		
	};
	AnimationClip m_animationClips[enAnimationClip_Num];		//アニメーションクリップ。
	CharacterController characterController;  //キャラクターコントローラー。
	Vector3 moveSpeed;		//移動速度。
	Quaternion rotation;  //クォータニオン。
	
	Game* m_game;
	int itemCount = 0;  //集めた☆の数をカウントする。

	int playerState = 0;	//プレイヤーのステート(状態)を表す変数。
	int jumpCount = 0;
	float normalSpeed = 120.0f;   // 通常の移動速度
	float dashSpeed = 200.0f;     // ダッシュ時の移動速度

};