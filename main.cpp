#include <complex>
#include <iostream>
#include <vector>
#include "raylib.h"

using std::cout;
using std::endl;

int main() {
    int screen_width = 800;
    int screen_height = 1200;
    InitWindow(screen_width, screen_height,"Ball Demo");
    SetTargetFPS(15
        );

    std::vector<int> position = {400,600};
    std::vector<int> velocity = {100,0};

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(WHITE);
        DrawCircle(position[0],position[1],50,BLACK);
        velocity[1] += 10;
        position[1] += velocity[1];
        position[0] += velocity[0];
        velocity[0] *= 0.9999999999999;
        if (position[1]>=1150) {
            velocity[1] -= 10;
            velocity[1] *= -(0.9);
            position[1] = 1150;
        }
        if (position[0]>= 750) {
            velocity[0] -= 2;
            velocity[0] *= -(0.5);
            position[0] = 750;
        }
        if (position[0]<=50) {
            velocity[0] -= 0.2;
            velocity[0] *= -(0.5);
            position[0] = 50;
        }
        cout<<velocity[0] <<endl;

        EndDrawing();
    }
    CloseWindow();
    return 0;

}