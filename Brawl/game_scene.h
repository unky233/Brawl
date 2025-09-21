#ifndef _GAME_SCENE_H_
#define _GAME_SCENE_H_

#include "scene.h"
#include <iostream>

class GameScene : public Scene
{
public:
	GameScene() = default;
	~GameScene() = default;

	void on_enter()
	{
		std::cout << "进入游戏局内场景" << std::endl;
	}

	void on_input(const ExMessage& msg) { }

	void on_update()
	{
		std::cout << "游戏正在运行" << std::endl;
	}

	void on_draw()
	{
		outtextxy(10, 10, _T("游戏局内绘制内容"));
	}

	void on_exit()
	{
		std::cout << "退出游戏局内" << std::endl;
	}
private:

};


#endif // !_GAME_SCENE_H_

