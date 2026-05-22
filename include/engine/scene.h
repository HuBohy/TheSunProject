#ifndef SCENE
#define SCENE

#include <vector>
#include "object/star.h"

class Scene{
    private:
        unsigned int ID;

        std::vector<Star> stars;

    public:
        Scene();
        ~Scene();
        
        void init();
        const void draw();
};

#endif