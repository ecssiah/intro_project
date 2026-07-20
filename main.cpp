#include "raylib.h"

int main()
{
    constexpr int screen_width { 800 };
    constexpr int screen_height { 600 };

    float circle_x { 0.0f };
    float circle_y { 0.0f };

    float circle_radius { 32.0f };

    InitWindow(screen_width, screen_height, "Intro Project");

    SetTargetFPS(60);

    while (!WindowShouldClose())
    {
        BeginDrawing();

        ClearBackground(RAYWHITE);

        DrawCircle(
            screen_width / 2 + circle_x,
            screen_height / 2 + circle_y,
            circle_radius,
            BLUE
        );

        EndDrawing();
    }

    CloseWindow();

    return 0;
}
