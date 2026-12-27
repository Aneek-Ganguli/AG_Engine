#pragma once
#include <GLFW/glfw3.h>
#include <vulkan/vulkan.hpp>

#include "Logger.hpp"
#include "PhysicalDevice.hpp"

extern bool debug;

namespace AG_EngineV2 {
    namespace Core{
        class Window {
        public:
            Window(int p_width, int p_height, const char* title, int p_window = 0 ,bool fullscreen = false);//window 0 is primary moniter
            Window()=default;
            void cleanUp();
            bool isWindowOpen(){return !glfwWindowShouldClose(window);};
            void pollEvents(){glfwPollEvents();};
            vk::Instance getInstance(){return instance;};
            GLFWwindow* window;
            int width,height;
        private:
            vk::Instance instance;
            // Logger logger;

            std::vector<const char*> extensions;
            void extensionInitialization();

            std::vector<const char*> layers;
            void layerInitialization();

            void createInstance();

            void createGLFWwindow(int width, int _height,const char* title, int windowNum, bool fullscreen);


        };
    }
}