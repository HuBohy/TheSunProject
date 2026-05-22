#include <vector>
#include <string>

#include <stdio.h>

#include "engine/window.h"
#include "engine/scene.h"

#define FPS (120)

using namespace std;

void init();
void update();
void close();

Window window;

const float startTime = (float)clock() / CLOCKS_PER_SEC;

unsigned int VAO; //vertex arrays objects -> stores the elements
unsigned int VBO; //vertex buffer objects -> give the shape
unsigned int EBO; //element buffer objects -> for indexed drawing -> gives the order in which draw

Scene scene = Scene();

int mouseX, mouseY;

int main(int argc, char* args[]){
    init();
    SDL_Event e;
    int currentFrameID = 0;
    int previousFrameID = -1;
    bool quit = false;
    while(quit == false){
        while(SDL_PollEvent(&e)){
            if (e.type == SDL_QUIT) quit = true;
        }
        if (currentFrameID != previousFrameID){
            update();
            previousFrameID = currentFrameID;
        }
        currentFrameID = fmod(FPS * ((float)clock() / CLOCKS_PER_SEC - startTime), FPS);
    }
    close();
    
    return 0;
}

void init() {
    scene.init();
}


void close(){
    window.close();
}

void update(){
    SDL_GetMouseState(&mouseX, &mouseY);
    window.clear();

    scene.draw();

    glBindVertexArray(0);
    window.update();
}

        

