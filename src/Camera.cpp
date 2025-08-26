#include "../include/.MyHead/Camera.h"

void Camera::AddCanvasLayer(CanvasLayer* _canvas_layer){
    this->canvasLayers.push_back(_canvas_layer);
}

void Camera::SetRenderer(SDL_Renderer* _renderer){
    this->renderer = _renderer;
}

void Camera::Render() const{
    SDL_SetRenderDrawColor(this->renderer, 0, 0, 30, 255);
    SDL_RenderClear(this->renderer);
    for (CanvasLayer* _canvas_layer : this->canvasLayers) {
        for (CanvasFigure* _canvas_figure : _canvas_layer->canvasFigures) {
            _canvas_figure->Render(this->renderer, 255, 255, 255, 255);
        }
    }
    SDL_RenderPresent(this->renderer);
}

Camera::Camera(){}

Camera::Camera(std::vector<CanvasLayer*>& _canvas_layers, SDL_Renderer* _renderer): 
    canvasLayers(_canvas_layers), renderer(_renderer) {}