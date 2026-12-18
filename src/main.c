#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>
#include <SDL3/SDL_video.h>
#include <SDL3/SDL_events.h>
#include <SDL3/SDL_rect.h>

int main()
{

SDL_Window *window;
bool game_running = true;
SDL_Event e;

SDL_Init(SDL_INIT_VIDEO);

window = SDL_CreateWindow(
    "Path",
    700,
    900,
    0
);

int x = 0;
int y = 0;
int w = 5;
int h = 5;

typedef struct SDL_Rect{
     int x, y;
     int w, h;
} Player_Rect;


while (game_running){








while(SDL_PollEvent(&e)){
    if(e.type == SDL_EVENT_QUIT){
game_running = false;
    }

}

}


SDL_DestroyWindow(window);
SDL_Quit();

return 0;

}