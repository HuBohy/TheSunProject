#ifndef WindowTSP
#define WindowTSP

#include <SDL2/SDL.h>
#include <GLES3/gl3.h>
#include <iostream>

#define SCREEN_WIDTH 640
#define SCREEN_HEIGHT 480


class Window{
    public:
        Window();
        void close();
        void update();
        void clear();

    private:
        SDL_Window* gWindow = NULL;
        SDL_Surface* gScreenSurface = NULL;
        SDL_GLContext gContext;
};

#endif