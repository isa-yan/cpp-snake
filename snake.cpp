#include "raylib.h"
#include <array>

/*
cd ~/Projects/snakecpp
g++ snake.cpp -o snake -lraylib -lGL -lm -lpthread -ldl -lrt -lX11 && ./snake
*/

struct cell{
    int x;
    int y;
};

struct Player{
    cell position;
    int length;
    bool isDead;
};


int main(void)
{
    const int screenWidth = 800;
    const int screenHeight = 800;

    InitWindow(screenWidth,screenHeight,"snake");
    SetTargetFPS(60);


    Vector2 size {10,10};

    Player player{};

    while (!WindowShouldClose()){
        bool isDown = IsKeyPressed(KEY_DOWN);
        bool isRight = IsKeyPressed(KEY_RIGHT);
        bool isLeft = IsKeyPressed(KEY_LEFT);
        bool isUp = IsKeyPressed(KEY_UP);
        
        if(isDown){
            player.position.y+=3.0f;
        }else if(isUp){
            player.position.y-=3.0f;
        }else if(isRight){
            player.position.x+=3.0f;
        }else if(isLeft){
            player.position.x-=3.0f;
        }


        BeginDrawing();

            DrawRectangle(player.position.x,player.position.y,10,10,BLUE);



        EndDrawing();
    
    }

    CloseWindow();

    return 0;

}


/*BRAINSTORMING AHHHHHH

snake itself:
    needs:
        - length
        - head
            - needs position
        - previous position
            - 2d array
    can be remembered through a class/struct

    grid:
        - 2d array?

    idea:
        - 2d array represents snake head position
            - each body section follows position of the one ahead of it
    
    instead of array exactly maybe use a struct to represent x and y so it's easier to manipulate

*/