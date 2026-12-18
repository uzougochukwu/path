#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>
#include <SDL3/SDL_video.h>
#include <SDL3/SDL_events.h>
#include <SDL3/SDL_rect.h>
#include <SDL3/SDL_render.h>
#include <SDL3/SDL_surface.h>
#include <SDL3/SDL_pixels.h>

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

struct SDL_Rect{
     int x, y;
     int w, h;
};

struct SDL_Rect player;

player.x = 0;
player.y = 0;
player.w = 5;
player.h = 5;

SDL_Surface *new_surface = SDL_CreateSurface(700, 900, SDL_PIXELFORMAT_RGB332);

const SDL_PixelFormatDetails* color_format = SDL_GetPixelFormatDetails(new_surface->format);

Uint32 player_color = SDL_MapRGBA(color_format, NULL, 80, 40, 70, 255);

SDL_FillSurfaceRect(new_surface, &player, player_color);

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