#pragma once
#include <vector>
#include "CanvasFigure.h"
#include "Section.h"

class CanvasLayer{
private:
public:
    std::vector<CanvasFigure*> canvasFigures;

    void DrawFigure(CanvasFigure* _figure);

    CanvasLayer();
};