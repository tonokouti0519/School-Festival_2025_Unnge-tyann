#include "stdafx.h"
#include "Title.h"

Title::Title()

{
	//‰æ‘œ‚ð“Ç‚Ýž‚ÞB

	spriteRender.Init("Assets/sprite/Title.DDS", 1920.0f, 1080.0f);
}

Title::~Title()
{

}

void Title::Update()
{
	if (g_pad[0]->IsTrigger(enButtonY))
	{
		NewGO<Game>(0);
		DeleteGO(this);
	}
}

void Title::Render(RenderContext& rc)
{
	spriteRender.Draw(rc);
}
