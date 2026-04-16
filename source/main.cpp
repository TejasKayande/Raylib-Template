#include "raylib.h"

int main(void) {

    const int screenWidth  = 800;
    const int screenHeight = 450;

    InitWindow(screenWidth, screenHeight, "Raylib-Template");
    SetTargetFPS(60);

    const char *text = "Hello World";

    int fontSize  = 40;
    int textWidth = MeasureText(text, fontSize);

    while (!WindowShouldClose()) {

        BeginDrawing();

        ClearBackground(BLACK);

        DrawText(
            text, 
            (screenWidth - textWidth) / 2, 
            (screenHeight - fontSize) / 2, 
            fontSize, WHITE
        );

        EndDrawing();
    }

    CloseWindow();

    return 0;
}