#ifndef ShaderTSP
#define ShaderTSP 

#include <GLES3/gl3.h>
#include <glm/glm.hpp>
#include <glm/gtc/matrix_transform.hpp>
#include <glm/gtc/type_ptr.hpp>

#include <iostream>
#include <vector>
#include <fstream>
#include <sstream>
#include <ctime>
#include <cmath>


class Shader{
    private:
        clock_t startT = clock();


    public:
        unsigned int ID;

        Shader(const char* vertexPath, const char* fragmentPath);
        
        void use();

        void setBool(const std::string &name, bool value) const;
        void setInt(const std::string &name, int value) const;
        void setFloat(const std::string &name, float value) const;
        void setMat4(const std::string &name, glm::mat4 value) const;
};

#endif