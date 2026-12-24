#include "raylib.h"
#include <array>

/*
cd ~/Projects/snakecpp
g++ snake.cpp -o snake -lraylib -lGL -lm -lpthread -ldl -lrt -lX11 && ./snake
*/

typedef struct{
    int x;
    int y;
}cell;


typedef struct{
    cell playerPosition;
    int length;
    bool isDead;
}player;


int main(void)
{
    const int screenWidth = 800;
    const int screenHeight = 800;

    InitWindow(screenWidth,screenHeight,"snake");
    SetTargetFPS(60);

    Vector2 position {40,40};
    Vector2 size {10,10};

    while (!WindowShouldClose()){
        bool isDown = IsKeyPressed(KEY_DOWN);
        bool isRight = IsKeyPressed(KEY_RIGHT);
        bool isLeft = IsKeyPressed(KEY_LEFT);
        bool isUp = IsKeyPressed(KEY_UP);
        
        if(isDown){
            position.y+=3.0f;
        }else if(isUp){
            position.y-=3.0f;
        }else if(isRight){
            position.x+=3.0f;
        }else if(isLeft){
            position.x-=3.0f;
        }


        BeginDrawing();

            DrawRectangleV(position,size,BLUE);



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


*/