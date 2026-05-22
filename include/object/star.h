#ifndef STAR
#define STAR

#define POSITION (3)
#define COLOR (3)

#include "engine/shader.h"

#include <GLES3/gl3.h>
#include <glm/glm.hpp>
#include <vector>

class Star
{
    private:
        unsigned int ID;
        unsigned int VBO; //vertex buffer objects -> give the shape
        unsigned int EBO; //element buffer objects -> for indexed drawing -> gives the order in which draw
        
        float size = 0.5;
        float glowFrequency = 0;
        float glowAmplitude = 0.01;

        const float creationTime = (float)clock() / CLOCKS_PER_SEC;

        std::vector<float> vertices;
        std::vector<unsigned int> indices;
        glm::mat4 transform = glm::mat4(1.0f);
        
        Shader shader = Shader("shader.vs", "shader.fs");

    public:
        Star(int size, glm::vec3 color);
        ~Star();

        void init();
        void draw();
        void setTransform(glm::mat4 t);

    private:
        void bind_VBO();
};


#endif