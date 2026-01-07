//#include "StageScene.h"
//#include <Novice.h>
//#include <cmath>
//
//
//StageScene::StageScene()
//{
//}
//
////void StageScene::Init()
////{
////    // プレイヤー初期化
////    playerPosX = 400.0f;
////    playerPosY = 250.0f;
////    playerRadius = 30.0f;
////    playerSpeed = 15.0f;
////
////    // 敵初期化
////    enemyPosX = 150.0f;
////    enemyPosY = 30.0f;
////    enemyRadius = 15.0f;
////    enemySpeed = 5.0f;
////    isEnemyAlive = true;
////    enemyRespawnTimer = 120;
////
////    // 弾初期化
////    isBulletShot = false;
////    bulletPosX = 0.0f;
////    bulletPosY = 0.0f;
////    bulletSpeed = 20.0f;
////    bulletRadius = 5.0f;
////}
//
////void StageScene::Update()
////{
////    //------------------------------------
////   // プレイヤー移動
////   //------------------------------------
////    if (Novice::CheckHitKey(DIK_W)) playerPosY -= playerSpeed;
////    if (Novice::CheckHitKey(DIK_S)) playerPosY += playerSpeed;
////    if (Novice::CheckHitKey(DIK_A)) playerPosX -= playerSpeed;
////    if (Novice::CheckHitKey(DIK_D)) playerPosX += playerSpeed;
////
////    // 画面外に出ないように
////    if (playerPosY < 25.0f) playerPosY = 25.0f;
////    if (playerPosY > 695.0f) playerPosY = 695.0f;
////    if (playerPosX < 25.0f) playerPosX = 25.0f;
////    if (playerPosX > 1255.0f) playerPosX = 1255.0f;
////
////    //------------------------------------
////    // 敵の移動
////    //------------------------------------
////    if (isEnemyAlive) {
////        enemyPosX += enemySpeed;
////        if (enemyPosX + enemyRadius >= 1280.0f ||
////            enemyPosX - enemyRadius <= 0.0f) {
////
////            enemySpeed *= -1.0f;
////        }
////    }
////
////    //------------------------------------
////    // 敵リスポーン処理
////    //------------------------------------
////    if (!isEnemyAlive) {
////        enemyRespawnTimer--;
////        if (enemyRespawnTimer <= 0) {
////            isEnemyAlive = true;
////            enemyRespawnTimer = 120;
////        }
////    }
////
////    //------------------------------------
////    // 弾の発射
////    //------------------------------------
////    if (keys[DIK_SPACE] && !preKeys[DIK_SPACE]) {
////        if (!isBulletShot) {
////            bulletPosX = playerPosX;
////            bulletPosY = playerPosY;
////            isBulletShot = true;
////        }
////    }
////
////    //------------------------------------
////    // 弾の移動
////    //------------------------------------
////    if (isBulletShot) {
////        bulletPosY -= bulletSpeed;
////
////        if (bulletPosY <= 0) {
////            isBulletShot = false;
////        }
////    }
////
////    //------------------------------------
////    // 当たり判定（弾 × 敵）
////    //------------------------------------
////    if (isEnemyAlive && isBulletShot) {
////        float dx = enemyPosX - bulletPosX;
////        float dy = enemyPosY - bulletPosY;
////        float dist = sqrtf(dx * dx + dy * dy);
////
////        if (dist <= enemyRadius + bulletRadius) {
////            isEnemyAlive = false;
////            isBulletShot = false;
////
////            // ★ 敵を倒したら CLEAR へ
////            sceneNo = CLEAR;
////        }
////    }
////}
//
//void StageScene::Draw()
//{
//
//    // プレイヤー
//    Novice::DrawEllipse(
//        (int)playerPosX, (int)playerPosY,
//        (int)playerRadius, (int)playerRadius,
//        0.0f, WHITE, kFillModeSolid);
//
//    // 弾
//    if (isBulletShot) {
//        Novice::DrawTriangle(
//            (int)bulletPosX,
//            (int)(bulletPosY - bulletRadius),
//            (int)(bulletPosX - bulletRadius),
//            (int)(bulletPosY + bulletRadius),
//            (int)(bulletPosX + bulletRadius),
//            (int)(bulletPosY + bulletRadius),
//            WHITE, kFillModeSolid);
//    }
//
//    // 敵
//    if (isEnemyAlive) {
//        Novice::DrawEllipse(
//            (int)enemyPosX, (int)enemyPosY,
//            (int)enemyRadius, (int)enemyRadius,
//            0.0f, WHITE, kFillModeSolid);
//    }
//
//    // デバッグ表示
//    Novice::ScreenPrintf(0, 0, "Current Scene : Stage");
//    Novice::ScreenPrintf(0, 20, "WASD to Move, SPACE to Shoot");
//}
