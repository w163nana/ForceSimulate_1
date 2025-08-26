#pragma once
#include <vector>
#include "../SDL3/SDL.h"
#include "CanvasLayer.h"

class Camera{
private:
    std::vector<CanvasLayer*> canvasLayers;
    SDL_Renderer* renderer;
public:
    void AddCanvasLayer(CanvasLayer* _canvas_layer);
    void SetRenderer(SDL_Renderer* _renderer);
    void Render() const;

    Camera();
    Camera(std::vector<CanvasLayer*>& _canvas_layers, SDL_Renderer* _renderer);
};