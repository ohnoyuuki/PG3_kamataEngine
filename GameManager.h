#pragma once
//#include <memory>

class IScene;

class GameManager {

private:

	// シーン配列(シーンを保持するメンバ変数)
	//std::unique_ptr<IScene> sceneArr_[3];

	//どのステージを呼び出すかを管理する変数
	int currentSceneNo_;//現在のシーン
	int prevSceneNo_;//前のシーン

public:

	GameManager();

	~GameManager();

	//この関数でゲームループを呼び出す
	int Run();
};