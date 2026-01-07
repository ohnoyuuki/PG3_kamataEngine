#include "GameManager.h"
//#include "GameManager.h"
//#include "GameManager.h"
//#include "IScene.h"
//#include "TitleScene.h"
//#include "StageScene.h"
//#include "ClearScene.h"
//#include <Novice.h>
//GameManager::GameManager()
//{
//	//シーン配列
//	sceneArr_[TITLE] = std::make_unique<TitleScene>();
//	sceneArr_[STAGE] = std::make_unique<StageScene>();
//	sceneArr_[CLEAR] = std::make_unique<ClearScene>();
//
//	//シーン設定
//	currentSceneNo_ = TITLE;
//	prevSceneNo_ = currentSceneNo_;
//}
//
//GameManager::~GameManager()
//{
//}
//
//int GameManager::Run()
//{
//    char keys[256] = { 0 };
//    char preKeys[256] = { 0 };
//
//    while (Novice::ProcessMessage() == 0) {
//        // フレーム開始
//        Novice::BeginFrame();
//
//        // キー入力取得
//        memcpy(preKeys, keys, 256);
//        Novice::GetHitKeyStateAll(keys);
//
//        // 前のシーン番号を保存
//        prevSceneNo_ = currentSceneNo_;
//
//        // 現在のシーン番号を取得
//        currentSceneNo_ = sceneArr_[currentSceneNo_]->GetSceneNo();
//
//        // シーンが変わったら初期化
//        if (prevSceneNo_ != currentSceneNo_) {
//            sceneArr_[currentSceneNo_]->Initialize();
//        }
//
//        // 現在シーンの更新
//        sceneArr_[currentSceneNo_]->Update(keys, preKeys);
//
//        // 現在シーンの描画
//        sceneArr_[currentSceneNo_]->Draw();
//
//        // フレーム終了
//        Novice::EndFrame();
//
//        // ESC で終了
//        if (preKeys[DIK_ESCAPE] == 0 && keys[DIK_ESCAPE] != 0) {
//            break;
//        }
//    }
//
//    return 0;
//}

GameManager::GameManager()
{
}

GameManager::~GameManager()
{
}

int GameManager::Run()
{
	return 0;
}
