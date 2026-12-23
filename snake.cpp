#include "raylib.h"

/*
cd ~/Projects/snakecpp
g++ snake.cpp -o snake -lraylib -lGL -lm -lpthread -ldl -lrt -lX11 && ./snake
*/



int main(void)
{
    const int screenWidth = 800;
    const int screenHeight = 800;

    InitWindow(screenWidth,screenHeight,"snake");
    SetTargetFPS(60);

    Vector2 position {0,0};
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
