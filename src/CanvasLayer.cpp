#include "../include/.MyHead/CanvasLayer.h"

void CanvasLayer::DrawFigure(CanvasFigure* _figure){
    this->canvasFigures.push_back(_figure);
    //delete _figure; //段错误
}

CanvasLayer::CanvasLayer(){}