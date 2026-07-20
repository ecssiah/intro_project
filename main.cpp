#include "raylib.h"
#include "raymath.h"

using namespace std;

constexpr int SCREEN_WIDTH { 800 };
constexpr int SCREEN_HEIGHT { 600 };

constexpr Vector2 SCREEN_CENTER { .x = SCREEN_WIDTH / 2.0f, .y = SCREEN_HEIGHT / 2.0f };

constexpr float PATH_RADIUS { 200.0f };

class Circle
{
public:
    void set_position(const float x, const float y)
    {
        position.x = x;
        position.y = y;
    }

    [[nodiscard]] Color get_color() const
    {
        return ColorFromNormalized(color);
    }

    void draw() const
    {
        DrawCircleV(
            SCREEN_CENTER + position,
            radius + 2.0f,
            WHITE
        );

        DrawCircleV(
            SCREEN_CENTER + position,
            radius,
            get_color()
        );
    }

    Vector2 position { 0.0f, 0.0f };
    float radius { 32.0f };
    Vector4 color { 1.0f, 0.0f, 1.0f, 1.0f };
};

int main()
{
    InitWindow(SCREEN_WIDTH, SCREEN_HEIGHT, "Intro Project");

    SetTargetFPS(60);

    constexpr Circle center_circle {
        .radius = 4.0f,
        .color = Vector4 {.x = 1.0f, .y = 1.0f, .z = 1.0f, .w = 1.0f},
    };

    Circle circle1 {};
    Circle circle2 {};

    float angle { 0.0f };
    constexpr float delta_angle { 2.0f * PI / 512.0f };

    while (!WindowShouldClose())
    {
        BeginDrawing();

        ClearBackground(BLACK);

        circle1.set_position(
            PATH_RADIUS * cos(angle),
            PATH_RADIUS * sin(angle)
        );

        circle1.color.x = cos(angle) / 2.0f + 0.5f;

        circle2.set_position(
            PATH_RADIUS * cos(angle + PI),
            PATH_RADIUS * sin(angle + PI)
        );

        circle2.color.x = cos(angle + PI) / 2.0f + 0.5f;

        angle += delta_angle;

        center_circle.draw();

        circle1.draw();
        circle2.draw();

        EndDrawing();
    }

    CloseWindow();

    return 0;
}
