#include "../include/.MyHead/Vector2.h"

Vector2 Vector2::operator+(Vector2& other) const{
    return Vector2(this->x + other.x, this->y + other.y);
}

Vector2 Vector2::operator-(Vector2& other) const{
    return Vector2(this->x - other.x, this->y - other.y);
}

float Vector2::operator*(Vector2& other) const{
    return this->x * other.x + this->y * other.y;
}

Vector2 Vector2::operator*(float& scalar) const{
    return Vector2(this->x * scalar, this->y * scalar);
}

Vector2 Vector2::operator/(float& divisor) const{
    return Vector2(this->x / divisor, this->y / divisor);
}

Vector2& Vector2::operator+=(Vector2& other){
    this->x += other.x;
    this->y += other.y;
    return *this;
}

Vector2& Vector2::operator-=(Vector2& other){
    this->x -= other.x;
    this->y -= other.y;
    return *this;
}

float& Vector2::operator*=(Vector2& other) const{
    float* wdnmd = new float;
    *wdnmd = this->x * other.x + this->y * other.y;
    return *wdnmd;
}

Vector2& Vector2::operator*=(float& scalar){
    this->x *= scalar;
    this->y *= scalar;
    return *this;
}

Vector2& Vector2::operator/=(float& divisor){
    this->x /= divisor;
    this->y /= divisor;
    return *this;
}

Vector2::Vector2(){}

Vector2::Vector2(float _x, float _y): x(_x), y(_y) {}

Vector2::~Vector2(){}