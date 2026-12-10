#include <raylib.h>

int main()
{
    // Initialize the screen size and window.
    constexpr int screenWidth = 512;
    constexpr int screenHeight = 512;

    InitWindow(screenWidth, screenHeight, "Raylib Boilerplate");
    SetTargetFPS(60);

    // Make sure relative paths work for resources.
    ChangeDirectory(GetApplicationDirectory());

    // Load GPU resources.
    Texture2D icon = LoadTexture("assets/star_icon.png");

    // Main loop.
    while (!WindowShouldClose())
    {
        BeginDrawing();
            ClearBackground(DARKGRAY);

            DrawText("Hello World!", 140, 190, 50, LIGHTGRAY);
            DrawTexture(icon, 50, 175, WHITE);

        EndDrawing();
    }

    // Free up GPU resources and close the window.
    UnloadTexture(icon);
    CloseWindow();
}
