#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>
#include <SDL3/SDL_video.h>
#include <SDL3/SDL_events.h>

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