#include "raylib.h"

constexpr int SCREEN_WIDTH { 800 };
constexpr int SCREEN_HEIGHT { 600 };

int main()
{
    float circle_x { 0.0f };
    float circle_y { 0.0f };

    float circle_radius { 32.0f };

    InitWindow(SCREEN_WIDTH, SCREEN_HEIGHT, "Intro Project");

    SetTargetFPS(60);

    while (!WindowShouldClose())
    {
        BeginDrawing();

        ClearBackground(RAYWHITE);

        DrawCircle(
            SCREEN_WIDTH / 2 + circle_x,
            SCREEN_HEIGHT / 2 + circle_y,
            circle_radius,
            BLUE
        );

        EndDrawing();
    }

    CloseWindow();

    return 0;
}
