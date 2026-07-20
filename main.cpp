#include <cmath>
#include "raylib.h"

int main()
{
    constexpr int screen_width { 800 };
    constexpr int screen_height { 450 };

    float angle { 0.0f };

    float circle1_x { 0.0f };
    float circle1_y { 0.0f };

    float circle2_x { 0.0f };
    float circle2_y { 0.0f };

    float circle1_radius { 20.0f };
    float circle2_radius { 20.0f };

    Color circle1_color { 0, 0, 0, 255 };
    Color circle2_color { 0, 0, 0, 255 };

    constexpr float path_radius { 100.0f };

    InitWindow(screen_width, screen_height, "Intro Project");

    SetTargetFPS(60);

    while (!WindowShouldClose())
    {
        BeginDrawing();

        ClearBackground(RAYWHITE);

        angle += 0.01f;

        circle1_x = path_radius * cos(angle);
        circle1_y = path_radius * sin(angle);

        circle2_x = path_radius * cos(-angle);
        circle2_y = path_radius * sin(-angle);

        circle1_color.r = (255 / 2) * sin(angle) + (255 / 2);
        circle1_color.g = (255 / 2) * sin(angle) + (255 / 2);

        circle2_color.r = (255 / 2) * sin(-angle) + (255 / 2);
        circle2_color.g = (255 / 2) * sin(-angle) + (255 / 2);

        DrawCircle(
            screen_width / 2 + circle1_x,
            screen_height / 2 + circle1_y,
            circle1_radius,
            circle1_color
        );

        DrawCircle(
            screen_width / 2 + circle2_x,
            screen_height / 2 + circle2_y,
            circle2_radius,
            circle2_color
        );

        EndDrawing();
    }

    CloseWindow();

    return 0;
}
