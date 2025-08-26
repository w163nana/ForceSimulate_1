#include "../include/.MyHead/Section.h"

void Section::Render(SDL_Renderer* _renderer, Uint8 _r, Uint8 _g, Uint8 _b, Uint8 _a) const{
    SDL_SetRenderDrawColor(_renderer, _r, _g, _b, _a);
    SDL_RenderLine(_renderer, this->m_pointA.x, this->m_pointA.y, this->m_pointB.x, this->m_pointB.y);
}

Section::Section(){}

Section::Section(Vector2 _m_pointA, Vector2 _m_pointB): m_pointA(_m_pointA), m_pointB(_m_pointB) {}