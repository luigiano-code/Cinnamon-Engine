#include <time.h>
#include <stdio.h>
#include <SDL2/SDL.h>

#include "core.h"
#include "variables.h"
#include "graphics.h"
#include "interface.h"
#include "physics.h"
#include "rects.h"

int position_x = 0;
int position_y = 0;

int main()
{
	srand(time(NULL));

    SDL_DisplayMode display;
    SDL_GetCurrentDisplayMode(0, &display);

	window_name      =   "";
	screen_width     =   500;
	screen_height    =   500;
    enable_scaling   =   false;
	fullscreen       =   false;

	init_graphics();

    start();
}

void in_loop()
{

}

void on_shutdown()
{
    
}
