#include "raylib.h"
#include "raymath.h"

using namespace std;

constexpr int SCREEN_WIDTH { 800 };
constexpr int SCREEN_HEIGHT { 600 };

constexpr float PATH_RADIUS { 200.0f };

int main()
{
    constexpr Vector2 screen_center { SCREEN_WIDTH / 2.0f, SCREEN_HEIGHT / 2.0f };

    float angle { 0.0f };
    constexpr float delta_angle { 2.0f * PI / 512.0f };

    Vector2 circle1_position { 0.0f, 0.0f };
    Vector2 circle2_position { 0.0f, 0.0f };

    float circle1_radius { 32.0f };
    float circle2_radius { 32.0f };

    Vector4 circle1_color { 1.0f, 0.0f, 1.0f, 1.0f };
    Vector4 circle2_color { 1.0f, 0.0f, 1.0f, 1.0f };

    InitWindow(SCREEN_WIDTH, SCREEN_HEIGHT, "Intro Project");

    SetTargetFPS(60);

    while (!WindowShouldClose())
    {
        BeginDrawing();

        ClearBackground(BLACK);

        circle1_position.x = PATH_RADIUS * cos(angle);
        circle1_position.y = PATH_RADIUS * sin(angle);

        circle1_color.x = cos(angle) / 2.0f + 0.5f;

        circle2_position.x = PATH_RADIUS * cos(angle + PI);
        circle2_position.y = PATH_RADIUS * sin(angle + PI);

        circle2_color.x = cos(angle + PI) / 2.0f + 0.5f;

        angle += delta_angle;

        DrawCircleV(
            screen_center,
            2.0f,
            BLACK
        );

        DrawCircleV(
            screen_center + circle1_position,
            circle1_radius,
            ColorFromNormalized(circle1_color)
        );

        DrawCircleV(
            screen_center + circle2_position,
            circle2_radius,
            ColorFromNormalized(circle2_color)
        );

        EndDrawing();
    }

    CloseWindow();

    return 0;
}
