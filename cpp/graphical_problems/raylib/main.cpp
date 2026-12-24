#include "include/raylib.h"
#include "include/raymath.h"
#include "include/rlgl.h"
#include <bits/stdc++.h>

std::vector<Vector2> rotation(double theta)
{
    std::vector<Vector2> rotation_matrix({
        {std::cos(theta), -std::sin(theta)},
        {std::sin(theta), std::cos(theta)},

    });
    return rotation_matrix;
}

Vector2 vector_transform(std::vector<Vector2> transformation_matrix, Vector2 vector)
{
    // Works only for 2 dimensional  vector;

    return {transformation_matrix[0].x * vector.x + transformation_matrix[0].y * vector.y, transformation_matrix[1].x * vector.x + transformation_matrix[1].y * vector.y};
}
std::vector<Vector2> shear(double x, double y)
{
    std::vector<Vector2> shear_matrix({
        {1, x},
        {y, 1},

    });
    return shear_matrix;
}

int main()
{
    double CELLCOUNT = 10;
    double CELLSIZE = 20;
    InitWindow(900, 900, "Snake Game");
    SetTargetFPS(60);

    std::vector<Vector2> points;
    float half = (CELLCOUNT - 1) / 2.0f;

    for (float i = 0; i < CELLCOUNT; i++)
    {
        for (float j = 0; j < CELLCOUNT; j++)
        {
            points.emplace_back((Vector2){i - half, j - half});
        }
    }
    double theta = 0;

    while (WindowShouldClose() == false)
    {
        theta = 0.01;
        std::vector<Vector2> rotation_vector = rotation(theta);
        BeginDrawing();
        ClearBackground(BLACK);

        rlPushMatrix();
        rlTranslatef(450, 450, 0);

        for (Vector2 point : points)
        {
            DrawCircle(point.x * CELLSIZE, point.y * CELLSIZE, 2, WHITE);
        }
        rlPopMatrix();

        for (int i = 0; i < points.size(); i++)
        {
            points[i] = vector_transform(rotation_vector, points[i]);
        }

        EndDrawing();
    }
    CloseWindow();

    return 0;
}
