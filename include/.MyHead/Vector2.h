#pragma once

class Vector2{
public:
    float x, y;

    // 重载运算符
    Vector2 operator+(Vector2& other) const;
    Vector2 operator-(Vector2& other) const;
    float operator*(Vector2& other) const;
    Vector2 operator*(float& scalar) const;
    Vector2 operator/(float& divisor) const;
    //重载赋值符号
    Vector2& operator+=(Vector2& other);
    Vector2& operator-=(Vector2& other);
    Vector2& operator*=(float& scalar);
    float& operator*=(Vector2& other) const;
    Vector2& operator/=(float& divisor);

    // 构造和析构函数
    Vector2();
    Vector2(float x, float y);
    ~Vector2();
};