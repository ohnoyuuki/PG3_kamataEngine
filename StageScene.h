#pragma once
#include "IScene.h"

class StageScene : public IScene {

public:

    

	void Initialize() override;
	void Update(char* keys, char* preKeys) override;
	void Draw() override;

private:
    // プレイヤー
    float playerPosX;
    float playerPosY;
    float playerRadius;
    float playerSpeed;

    // 敵
    float enemyPosX;
    float enemyPosY;
    float enemyRadius;
    float enemySpeed;
    bool isEnemyAlive;
    int enemyRespawnTimer;

    // 弾
    bool isBulletShot;
    float bulletPosX;
    float bulletPosY;
    float bulletSpeed;
    float bulletRadius;

};
