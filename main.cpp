#include <iostream>
#include <vector>
#include "raylib.h"

using std::cout;
using std::endl;

int main() {
    int screen_width = 800;
    int screen_height = 1200;
    InitWindow(screen_width, screen_height,"Ball Demo");
    SetTargetFPS(30);

    std::vector<int> position = {400,400};
    std::vector<int> velocity = {0,0};


    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(WHITE);
        DrawCircle(position[0],position[1],50,BLACK);

        velocity[1] += 10;
        position[1] += velocity[1];

        if (position[1]>1150) {
            velocity[1] *= -0.8;
            position[1] = 1150;
        }

        cout << velocity[1] <<endl;


        EndDrawing();
    }
    CloseWindow();
    return 0;

}