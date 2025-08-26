#pragma once
#include <string>
#include "../SDL3/SDL.h"

class CanvasFigure{
private:
    std::string figureName;
public:
    std::string GetFigureName() const;
    virtual void Render(SDL_Renderer* _renderer, Uint8 _r, Uint8 _g, Uint8 _b, Uint8 _a) const;
    
    CanvasFigure();
    CanvasFigure(std::string _figure_name);
};