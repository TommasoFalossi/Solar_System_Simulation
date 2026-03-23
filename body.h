#pragma once
#include "Vec3.h"
#include <vector>
#include <string>

class body{

    double mass;
    Vec3 position;
    Vec3 velocity;
    Vec3 acceleration;
    std::string name;


    public:
    body();
    body(std::string n);
    body(std::string n, double m);
    body(std::string n, double m, Vec3 p);
    body(std::string n, double m, Vec3 p, Vec3 v);

    double Mass_();
    Vec3 Position_();
    std::string Name_();
    
    void SetName(std::string n);
    void SetMass(double M);
    void SetPosition(Vec3 P);
    void SetVelocity(Vec3 V);


    void UpdatePosition(double t);
    void UpdateVelocity(double t);

    void UpdateAcceleration(const std::vector<body*>& Planets);


};