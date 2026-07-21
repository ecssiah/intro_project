#include <string>

#include "raylib.h"
#include "raymath.h"

using namespace std;

constexpr int SCREEN_WIDTH { 800 };
constexpr int SCREEN_HEIGHT { 600 };

constexpr Vector2 SCREEN_CENTER { .x = SCREEN_WIDTH / 2.0f, .y = SCREEN_HEIGHT / 2.0f };

constexpr float PATH_RADIUS { 150.0f };

class Circle
{
public:
    void set_position(const float x_, const float y_)
    {
        position.x = x_;
        position.y = y_;
    }

    void set_position(const Vector2 position_)
    {
        position = position_;
    }

    [[nodiscard]] Color get_color() const
    {
        return ColorFromNormalized(color);
    }

    void set_name(string name_)
    {
        name = name_;
        name_width = MeasureText(name.c_str(), 12);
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

        DrawText(
            name.c_str(),
            SCREEN_CENTER.x + position.x - name_width / 2.0f,
            SCREEN_CENTER.y + position.y - radius - 22.0f,
            12,
            WHITE
        );
    }

    string name {};
    int name_width { 0 };
    Vector2 position { 0.0f, 0.0f };
    float speed { 64.0f };
    float radius { 32.0f };
    Vector4 color { 1.0f, 0.0f, 1.0f, 1.0f };
};

///////////////////////////////////////////////////////////
//
//  60 miles per hour for 1 hour = Travelled 60 miles
//  60 miles per hour for 2 hours = Travelled 120 miles
//
//  Speed * Time = Distance
//  60    * 2    = 120
//
///////////////////////////////////////////////////////////

void handle_input(Circle& player)
{
    if (IsKeyDown(KEY_W))
    {
        player.position.y -= GetFrameTime() * player.speed;
    }

    if (IsKeyDown(KEY_S))
    {
        player.position.y += GetFrameTime() * player.speed;
    }

    if (IsKeyDown(KEY_A))
    {
        player.position.x -= GetFrameTime() * player.speed;
    }

    if (IsKeyDown(KEY_D))
    {
        player.position.x += GetFrameTime() * player.speed;
    }
}

int main()
{
    InitWindow(SCREEN_WIDTH, SCREEN_HEIGHT, "Intro Project");

    SetTargetFPS(60);

    Circle player {
        .radius = 4.0f,
        .color = Vector4 {.x = 0.3f, .y = 0.3f, .z = 0.3f, .w = 1.0f},
    };

    Circle circle1 {};
    circle1.set_name("Calvin");

    Circle circle2 {};
    circle2.set_name("Hobbes");

    float angle { 0.0f };
    constexpr float angle_speed { 1.0f };

    while (!WindowShouldClose())
    {
        BeginDrawing();

        ClearBackground(BLACK);

        handle_input(player);

        Vector2 circle1_position { PATH_RADIUS * cos(angle), PATH_RADIUS * sin(angle) };

        circle1.set_position(player.position + circle1_position);
        circle1.color.x = cos(angle) / 2.0f + 0.5f;

        Vector2 circle2_position { PATH_RADIUS * cos(angle + PI), PATH_RADIUS * sin(angle + PI) };

        circle2.set_position(player.position + circle2_position);
        circle2.color.x = cos(angle + PI) / 2.0f + 0.5f;

        angle += GetFrameTime() * angle_speed;

        player.draw();

        circle1.draw();
        circle2.draw();

        EndDrawing();
    }

    CloseWindow();

    return 0;
}
