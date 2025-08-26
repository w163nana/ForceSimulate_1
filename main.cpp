#include <fstream>
#include <vector>
#include "include/SDL3/SDL.h"
#include "include/.MyHead/Camera.h"
#include "include/.MyHead/CanvasLayer.h"
#include "include/.MyHead/Section.h"
#include "include/.MyHead/Vector2.h"

int main(){
    /* 初始化SDL */
    SDL_Init(SDL_INIT_VIDEO);
    SDL_Window* mainWindow = SDL_CreateWindow("项目开发中", 1280, 720, 0);
    SDL_Renderer* mainRenderer = SDL_CreateRenderer(mainWindow, NULL);

    /* 创建camera和画布层，并将camera链接到这些画布层，再将camera链接到渲染器 */
    std::vector<CanvasLayer*> canvasLayers{new CanvasLayer,new CanvasLayer};
    Camera mainCamera(canvasLayers, mainRenderer);

    /* 正式的绘制操作 */
    canvasLayers[0]->DrawFigure(new Section(Vector2(0, 0), Vector2(1280, 720)));
    canvasLayers[1]->DrawFigure(new Section(Vector2(1280, 0), Vector2(0, 720)));
    mainCamera.Render();

    SDL_Delay(60000);

    /* 清空canvaslayers */
    for (CanvasLayer* _canvas_layer : canvasLayers) {
        delete _canvas_layer;
        canvasLayers.pop_back();
    }

    /* 释放SDL资源 */
    SDL_DestroyRenderer(mainRenderer);
    SDL_DestroyWindow(mainWindow);
    SDL_Quit();
    return 0;
}