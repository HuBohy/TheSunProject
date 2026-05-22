#version 410 core

layout (location = 0) in vec3 aPos;
layout (location = 1) in vec3 aColorCoord;

uniform float glow;
uniform mat4 transform;

out vec3 ColorCoord;

void main()
{
    vec3 pos = aPos;
    // pos.x += horizontalOffset;
    // pos.y += verticalOffset;

    gl_Position = transform * vec4(pos, 1.0f);
    ColorCoord = aColorCoord + vec3(glow);
}