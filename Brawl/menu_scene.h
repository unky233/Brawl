#ifndef _MENU_SCENE_H_
#define _MENU_SCENE_H_

#include "scene.h"
#include <iostream>

class MenuScene : public Scene
{
public:
	MenuScene() = default;
	~MenuScene() = default;

	void on_enter()
	{
		std::cout << "进入主菜单" << std::endl;
	}

	void on_input(const ExMessage& msg) { }

	void on_update()
	{
		std::cout << "主菜单正在运行" << std::endl;
	}

	void on_draw()
	{
		outtextxy(10, 10, _T("主菜单绘制内容"));
	}

	void on_exit()
	{
		std::cout << "退出主菜单" << std::endl;
	}
private:

};

#endif // !_MENU_SCENE_H_
