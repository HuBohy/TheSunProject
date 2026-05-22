
#include <engine/window.h>

Window::Window() {
    if (SDL_Init(SDL_INIT_VIDEO) < 0){
        printf(" SDL could not initialise! SDL_Error: %s\n", SDL_GetError());
    }

    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION, 4);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION, 1);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_PROFILE_MASK, SDL_GL_CONTEXT_PROFILE_CORE);
    SDL_GL_SetAttribute(SDL_GL_DOUBLEBUFFER, 1);

    SDL_GL_SetAttribute(SDL_GL_RED_SIZE, 8);
    SDL_GL_SetAttribute(SDL_GL_GREEN_SIZE, 8);
    SDL_GL_SetAttribute(SDL_GL_BLUE_SIZE, 8);
    SDL_GL_SetAttribute(SDL_GL_ALPHA_SIZE, 8);

    gWindow = SDL_CreateWindow(
        "TheSunProject -- The Gravity Simulator",
        SDL_WINDOWPOS_UNDEFINED, SDL_WINDOWPOS_UNDEFINED,
        SCREEN_WIDTH, SCREEN_HEIGHT,
        SDL_WINDOW_OPENGL | SDL_WINDOW_SHOWN);
    if (!gWindow) {
        std::cerr << "SDL Window Error: " << SDL_GetError() << std::endl;
    }
    
    gContext = SDL_GL_CreateContext(gWindow);

    if (!gContext) {
        std::cerr << "SDL Context Error: " << SDL_GetError() << std::endl;
    }
    SDL_GL_MakeCurrent(gWindow, gContext);
}

void Window::clear(){
    glClearColor(0.1f, 0.1f, 0.1f, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
}

void Window::close(){
    SDL_GL_DeleteContext(gContext);
    SDL_DestroyWindow(gWindow);
    SDL_Quit();
}

void Window::update(){
    SDL_GL_SwapWindow(gWindow);
}