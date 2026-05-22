#include "engine/scene.h"

Scene::Scene(){
    stars.emplace_back(Star(4, glm::vec3(0.7f, 0.3f, 0.0f)));
    glGenVertexArrays(1, &ID);
}

Scene::~Scene(){

}

void Scene::init(){
    glBindVertexArray(ID);
    for (auto s = begin(stars); s != end(stars); ++s ){
        s->init();
    }
}

const void Scene::draw(){
    glBindVertexArray(ID);
    for (auto s = begin(stars); s != end(stars); ++s ){
        s->draw();
    }
}