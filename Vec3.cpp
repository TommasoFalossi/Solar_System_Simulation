#include "Vec3.h"

Vec3::Vec3(){
    this->x =0;
    this->y =0;
    this->z =0;
};

Vec3::Vec3(double a, double b, double c){
    this->x =a;
    this->y =b;
    this->z =c;
};

double Vec3::Get_x(){
    return this->x;
};

double Vec3::Get_y(){
    return this->y;
};

double Vec3::Get_z(){
    return this->z;
};

void Vec3::X(double a){
    this->x = a;
}

void Vec3::Y(double a){
    this->y = a;
}

void Vec3::Z(double a){
    this->z = a;
}

Vec3 Vec3::operator+(Vec3 b){
    return Vec3(this->x + b.Get_x(), this->y + b.Get_y(), this->z + b.Get_z());
};

Vec3 Vec3::operator-(Vec3 b){
    return Vec3(this->x - b.Get_x(), this->y - b.Get_y(), this->z - b.Get_z());
};

Vec3 Vec3::operator*(double b){
    return Vec3(this->x * b, this->y * b, this->z * b);
};

Vec3 Vec3::operator/(double b){
    return Vec3(this->x / b, this->y / b, this->z / b);
};

double Vec3::operator*(Vec3 b){
    return (this->x * b.Get_x() + this->y * b.Get_y() + this->z * b.Get_z());
};
