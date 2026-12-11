#include<raylib.h>
int main(){
    Color Board={15,23,42,255};
    
    SetConfigFlags(FLAG_WINDOW_UNDECORATED);
    
    InitWindow(1920,1200,"ping_pong");
    SetTargetFPS(60);
    int ball_x=400;
    int ball_y=300;
    int speed_x=6;
    int speed_y=6;
    int radius=20;
    int paddle_width=15;
    int paddle_height=150;
    int paddle_speed=8;
    int paddle_x=300-60;
    int paddle_y=300-60;
    int left_score=0;
    int right_score=0;
    int winner=0;

    while(!WindowShouldClose()){
     if(winner==0){
       ball_x+=speed_x;
       ball_y+=speed_y;
       if(ball_x+radius>=GetScreenWidth()){
        left_score++;
        ball_x=GetScreenWidth()/2;
        ball_y=GetScreenHeight()/2;
        speed_x*=-1;
       }
       if (ball_x-radius<0){
        right_score++;
        ball_x=GetScreenWidth()/2;
        ball_y=GetScreenHeight()/2;
        speed_y*=-1;
        
       }
       if (left_score==10){
        

       }
       if (ball_x+radius>=GetScreenWidth() || ball_x-radius<0){
        speed_x*=-1;
       }
       if (ball_y+radius>=GetScreenHeight()|| ball_y-radius<0){
        speed_y*=-1;
       }
       if(left_score>=10){
        winner=1;
       }
       if(right_score>=10){
        winner=2;
       }
    }
       if(IsKeyDown(KEY_W)) paddle_x-=paddle_speed;
       if(paddle_x<0){
        paddle_x=0;
       }
       if(IsKeyDown(KEY_S)) paddle_x+=paddle_speed;
       if (paddle_x+paddle_height>GetScreenHeight()){
        paddle_x=GetScreenHeight()-paddle_height;
       }
       if(IsKeyDown(KEY_UP)) paddle_y-=paddle_speed;
       if(paddle_y<0){
        paddle_y=0;
       }
       if(IsKeyDown(KEY_DOWN)) paddle_y+=paddle_speed;
       if (paddle_y+paddle_height>GetScreenHeight()){
        paddle_y=GetScreenHeight()-paddle_height;
       }
       Rectangle left_paddle={0,(float)paddle_x,(float)paddle_width,(float)paddle_height};
       Rectangle right_paddle={(float)(GetScreenWidth()-paddle_width),(float)paddle_y,(float)paddle_width,(float)paddle_height};
       if (CheckCollisionCircleRec({(float)ball_x,(float)ball_y},radius,left_paddle)){
        speed_x*=-1;
       }
       if (CheckCollisionCircleRec({(float)ball_x,(float)ball_y},radius,right_paddle)){
        speed_x*=-1;
       }

       BeginDrawing();
       ClearBackground(Board);

       DrawText(TextFormat("%i",left_score),GetScreenWidth()/4,20,60,BLACK);
       DrawText(TextFormat("%i",right_score),3*GetScreenWidth()/4,20,60,BLACK); 
       if(winner==2){
        DrawText(TextFormat("Winner"),150,250,100,WHITE);
       }

       else if(winner==1){
        DrawText(TextFormat("Winner"),400,250,100,WHITE);
       }

       DrawCircle(GetScreenWidth()/2,GetScreenHeight()/2,100,WHITE);
       DrawCircle(ball_x,ball_y,radius,WHITE);
       DrawLine(GetScreenWidth()/2,0,GetScreenWidth()/2,GetScreenHeight(),WHITE);
       DrawRectangle(0,paddle_x,paddle_width,paddle_height,WHITE);
       DrawRectangle(GetScreenWidth()-paddle_width,paddle_y,paddle_width,paddle_height,WHITE);
       EndDrawing();
    }
    CloseWindow();
}