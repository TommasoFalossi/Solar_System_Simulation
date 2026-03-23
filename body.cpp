#include"body.h"
#include"Vec3.h"
#include<cmath>
#include<string>

body::body(){
    this->mass =0;
};

body::body(std::string n){
    this->name = n;
    this->mass = 0;
};

body::body(std::string n, double m){
    this->name = n;
    this->mass = m;
};

body::body(std::string n, double m, Vec3 p){
    this->name = n;
    this->mass = m;
    this->position = p;
};

body::body(std::string n, double m, Vec3 p, Vec3 v){
    this->name = n;
    this->mass = m;
    this->position = p;
    this->velocity = v;

};

double body::Mass_(){
    return this->mass;
};

Vec3  body::Position_(){
    return this->position;
};

std::string body::Name_(){
    return this->name;
};

void body::SetName(std::string n){
    this->name=n;
};

void body::SetMass(double M){
    this->mass=M;
};

void body::SetPosition(Vec3 P){
    this->position=P;
};

void body::SetVelocity(Vec3 V){
    this->velocity=V;
};

void body::UpdatePosition(double t){
    this->position.X(this->position.Get_x()+ this->velocity.Get_x() * t);
    this->position.Y(this->position.Get_y()+ this->velocity.Get_y() * t);
    this->position.Z(this->position.Get_z()+ this->velocity.Get_z() * t);
};

void body::UpdateVelocity(double t){
    this->velocity.X(this->velocity.Get_x()+ this->acceleration.Get_x() * t);
    this->velocity.Y(this->velocity.Get_y()+ this->acceleration.Get_y() * t);
    this->velocity.Z(this->velocity.Get_z()+ this->acceleration.Get_z() * t);
};

void body::UpdateAcceleration(const std::vector<body*>& Planets){
    double G = 6.674e-11;
    Vec3 Force;
    for(int i = 0; i<Planets.size(); i++){

        if (Planets[i] == this) {
            continue; 
        }
        double r_sq =  std::abs( (this->position - Planets[i]->Position_())*(this->position - Planets[i]->Position_()) );
        
        Vec3 Dir = (Planets[i]->Position_() - this->position) / std::sqrt(r_sq);
        double f=(this->Mass_()* Planets[i]->Mass_() * G)/r_sq;
        Vec3 F = Dir*f;
        
        Force = Force + F;
        
    }

    Vec3 a = Force / this->mass;

    this->acceleration = a;

};