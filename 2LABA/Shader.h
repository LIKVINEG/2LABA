#ifndef SHADER_H
#define SHADER_H

#include <string>
#include <GL/glew.h>

class Shader {
public:
    GLuint ID;

    Shader(const char* vertexPath, const char* fragmentPath);
    
    void use();

    void setUniform4f(const std::string &name, float r, float g, float b, float a);

private:
    void checkCompileErrors(GLuint shader, std::string type);
};

#endif