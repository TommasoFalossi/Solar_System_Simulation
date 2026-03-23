#pragma once

class Vec3{
    double x, y, z;

    public:
    Vec3();
    Vec3(double a, double b, double c);

    double Get_x();
    double Get_y();
    double Get_z();

    void X(double a);
    void Y(double a);
    void Z(double a);

    Vec3 operator+(Vec3 b);
    Vec3 operator-(Vec3 b);
    double operator*(Vec3 b);
    Vec3 operator/(double b);
    Vec3 operator*(double b);
    
};