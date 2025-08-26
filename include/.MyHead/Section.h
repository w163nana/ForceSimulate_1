#pragma once
#include "CanvasFigure.h"
#include "Vector2.h"

class Section: public CanvasFigure{
private:
    Vector2 m_pointA, m_pointB;
public:
    virtual void Render(SDL_Renderer* _renderer, Uint8 _r, Uint8 _g, Uint8 _b, Uint8 _a) const;

    Section();
    Section(Vector2 _m_pointA, Vector2 _m_pointB);
};