#include "raylib.h"

int main() {
    InitWindow(800, 600, "Test");      // 창 열기
    SetTargetFPS(60);                  // 1초에 60번 그리기

    while (!WindowShouldClose()) {     // 창을 닫을 때까지 반복
        BeginDrawing();
        ClearBackground(RAYWHITE);
        DrawText("Hello!", 350, 280, 30, DARKGRAY);
        EndDrawing();
    }

    CloseWindow();                     // 정리하고 끝내기
    return 0;
}