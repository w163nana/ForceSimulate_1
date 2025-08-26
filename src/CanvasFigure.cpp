#include "../include/.MyHead/CanvasFigure.h"

std::string CanvasFigure::GetFigureName() const{
    return this->figureName;
}

void CanvasFigure::Render(SDL_Renderer* _renderer, Uint8 _r, Uint8 _g, Uint8 _b, Uint8 _a) const{}

CanvasFigure::CanvasFigure(){}

CanvasFigure::CanvasFigure(std::string _figure_name): figureName(_figure_name){}