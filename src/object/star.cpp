#include <object/star.h>

Star::Star(int size, glm::vec3 color) {
    vertices = {
        0.0f, 0.0f, 0.0f, color.x, color.y, color.z, //center
        (float)sqrt(2)/2, -(float)sqrt(2)/2, 0.0f, color.x, color.y, color.z, //br
        1.0f, 0.0f, 0.0f, color.x, color.y, color.z, //mr
        (float)sqrt(2)/2, (float)sqrt(2)/2, 0.0f, color.x, color.y, color.z, //tr
        0.0f, 1.0f, 0.0f, color.x, color.y, color.z, //tc
        -(float)sqrt(2)/2, (float)sqrt(2)/2, 0.0f, color.x, color.y, color.z, //tl
        -1.0f, 0.0f, 0.0f, color.x, color.y, color.z, //ml
        -(float)sqrt(2)/2, -(float)sqrt(2)/2, 0.0f, color.x, color.y, color.z, //bl
        0.0f, -1.0f, 0.0f, color.x, color.y, color.z, //bc
    };

    indices = {
        0, 1, 2,
        0, 2, 3,
        0, 3, 4,
        0, 4, 5,
        0, 5, 6,
        0, 6, 7,
        0, 7, 8,
        0, 8, 1
    };

    size = size;
}

Star::~Star()
{
}

void Star::init(){
    glGenBuffers(1, &VBO);
    glGenBuffers(1, &EBO);
    bind_VBO();
    
    transform = glm::scale(transform, glm::vec3(size));
}

void Star::draw(){
    float currentTime = (float)(clock() - creationTime) / CLOCKS_PER_SEC;
    // transform = glm::rotate(transform, currentTime, glm::vec3(0.0, 1.0, 0.0));

    shader.use();
    // do the star's transform (glowing, sizing etc)
    shader.setFloat("glow", glowAmplitude * cos(currentTime * 2 * glm::pi<float>() * glowFrequency));
    shader.setMat4("transform", transform);

    glDrawElements(GL_TRIANGLES, indices.size(), GL_UNSIGNED_INT, 0);
}

void Star::bind_VBO(){
    glBindBuffer(GL_ARRAY_BUFFER, VBO);
    glBufferData(GL_ARRAY_BUFFER, vertices.size() * sizeof(float), vertices.data(), GL_STATIC_DRAW);

    glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, EBO);
    glBufferData(GL_ELEMENT_ARRAY_BUFFER, indices.size() * sizeof(unsigned int), indices.data(), GL_STATIC_DRAW);

    // position attribute
    glVertexAttribPointer(0, POSITION, GL_FLOAT, GL_FALSE, (POSITION+COLOR) * sizeof(float), (void*)0);
    glEnableVertexAttribArray(0);

    // color attribute
    glVertexAttribPointer(1, COLOR, GL_FLOAT, GL_FALSE, (POSITION+COLOR) * sizeof(float), (void*)(POSITION*sizeof(float)));
    glEnableVertexAttribArray(1);
}

void Star::setTransform(glm::mat4 t){
    transform = t;
}