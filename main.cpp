#include <cmath>
#include <iostream>
#include "raylib.h"

using namespace std;

constexpr int SCREEN_WIDTH { 800 };
constexpr int SCREEN_HEIGHT { 600 };

constexpr float PATH_RADIUS { 200.0f };

int main()
{
    const int screen_center_x { SCREEN_WIDTH / 2 };
    const int screen_center_y { SCREEN_HEIGHT / 2 };

    float angle { 0.0f };

    int circle1_x { 0 };
    int circle1_y { 0 };

    int circle2_x { 0 };
    int circle2_y { 0 };

    float circle1_radius { 32.0f };
    float circle2_radius { 32.0f };

    Color circle1_color { 255, 0, 255, 255 };
    Color circle2_color { 255, 0, 255, 255 };

    InitWindow(SCREEN_WIDTH, SCREEN_HEIGHT, "Intro Project");

    SetTargetFPS(60);

    while (!WindowShouldClose())
    {
        BeginDrawing();

        ClearBackground(BLACK);

        circle1_x = static_cast<int>(PATH_RADIUS * cos(angle));
        circle1_y = static_cast<int>(PATH_RADIUS * sin(angle));

        circle2_x = static_cast<int>(PATH_RADIUS * cos(angle + PI));
        circle2_y = static_cast<int>(PATH_RADIUS * sin(angle + PI));

        circle1_radius = 32.0f * (cos(angle) + 1.0f) / 2.0f + 16.0f;
        circle2_radius = 32.0f * (cos(angle + PI) + 1.0f) / 2.0f + 16.0f;

        circle1_color.r = static_cast<unsigned char>(255.0f * (cos(angle) + 1.0f) / 2.0f);
        circle2_color.r = static_cast<unsigned char>(255.0f * (cos(angle + PI) + 1.0f) / 2.0f);

        angle += 0.01f;

        DrawCircle(
            screen_center_x + circle1_x,
            screen_center_y + circle1_y,
            circle1_radius,
            circle1_color
        );

        DrawCircle(
            screen_center_x + circle2_x,
            screen_center_y + circle2_y,
            circle2_radius,
            circle2_color
        );

        DrawCircle(
            screen_center_x,
            screen_center_y,
            2.0f,
            BLACK
        );

        EndDrawing();
    }

    CloseWindow();

    return 0;
}
