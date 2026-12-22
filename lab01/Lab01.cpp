#include <GLFW/glfw3.h>
#include <cstdio>
#pragma comment(lib, "opengl32.lib")

int main() {
    if (!glfwInit()) {
        printf("GLFW failed to start\n");
        return 1;
    }

    GLFWwindow* window = glfwCreateWindow(800, 600, "Lab 01", nullptr, nullptr);
    if (!window) {
        printf("Window could not be created\n");
        glfwTerminate();
        return 1;
    }
    glfwMakeContextCurrent(window);

    printf("GL %s on %s\n", glGetString(GL_VERSION), glGetString(GL_RENDERER));

    while (!glfwWindowShouldClose(window)) {
        glClearColor(0.25f, 0.10f, 0.35f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);
        glfwSwapBuffers(window);
        glfwPollEvents();
    }

    glfwTerminate();
    return 0;
}