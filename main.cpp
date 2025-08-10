#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include <iostream>

#define WINDOW_WIDTH 1600
#define WINDOW_HEIGHT 900

GLFWwindow* window;

int main()
{

	glfwInit();
	glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 4);
	glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 6);
	glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);
	window = glfwCreateWindow(WINDOW_WIDTH, WINDOW_HEIGHT, "Cid's Playbox", nullptr, nullptr);
	glfwMakeContextCurrent(window);
	gladLoadGLLoader((GLADloadproc)glfwGetProcAddress);

	glClearColor(0.2f, 0.2f, 0.1f, 1.0f);
	while (!glfwWindowShouldClose(window))
	{
		glfwPollEvents();


		glClear(GL_COLOR_BUFFER_BIT);

		glfwSwapBuffers(window);

	}
	glfwDestroyWindow(window);
	glfwTerminate();

	return 69;
}