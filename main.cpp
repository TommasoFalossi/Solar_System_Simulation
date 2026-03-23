#include"body.h"
#include"Vec3.h"
#include<cmath>
#include<vector>
#include<fstream>
#include<string>
#include<iostream>

void Simulation(const std::vector<body*>& Planets, double t, int steps, std::vector<std::vector<Vec3>>& Positions){

    double dt = t/steps;

    for(int i= 0; i<steps; i++){

        std::vector<Vec3> P;

        for(int j = 0; j<Planets.size(); j++){

            Planets[j]->UpdateAcceleration(Planets);

        }

        for(int j = 0; j<Planets.size(); j++){
            P.push_back(Planets[j]->Position_());
            Planets[j]->UpdateVelocity(dt);
            Planets[j]->UpdatePosition(dt);
        }

        Positions.push_back(P);

        

    }
}

void SaveOnFile(std::vector<std::vector<Vec3>>& Position, const std::vector<body*>& Planets){

    //Save the position of each planet in a file called planet.txt, where the first column will be px, the second py and the third pz
    //And each row rapresent a step in time
    std::string txt = ".txt";

    for(int i=0; i<Position[0].size(); i++){
        std::string filename = Planets[i]->Name_();
        filename = filename + txt;

        std::ofstream file(filename);

        if(file.is_open()){


        for(int j=0; j<Position.size(); j++){            
            file << Position[j][i].Get_x() <<"\t"<<Position[j][i].Get_y()<<"\t"<<Position[j][i].Get_z() << "\n";
        }

        file.close();

        }

        else{
            std::cout<<"Error: the file cannot be open!"<<std::endl;
        }

    }

}

int main(){


    //Read planets data from PlanetList.txt
    std::ifstream file("PlanetList.txt");
    std::string row;
    std::vector<body*> Planets;
    
    if(file.is_open()){
        while (std::getline(file, row)){

            std::size_t found = row.find("\t");
            std::string N = row.substr(0, found);
            std::size_t found2=row.find("\t", found +1);
            double M = std::stold(row.substr(found + 1, found2 - (found + 1)));
            std::size_t found1 = row.find("\t", found2 +1);
            double posx = std::stold(row.substr(found2 + 1, found1 - (found2 + 1)));
            found = row.find("\t", found1 +1);
            double posy = std::stold(row.substr(found1 + 1, found - (found1 + 1)));
            found1 = row.find("\t", found +1);
            double posz = std::stold(row.substr(found + 1, found1 - (found + 1)));

            found = row.find("\t", found1 +1);
            double vx = std::stold(row.substr(found1 + 1, found - (found1 + 1)));
            found1 = row.find("\t", found +1);
            double vy = std::stold(row.substr(found + 1, found1 - (found + 1)));
            found = row.find("\t", found1 +1);
            double vz = std::stold(row.substr(found1 + 1, found - (found1 + 1)));

            body* p = new body;
            p->SetName(N);
            p->SetMass(M);
            p->SetPosition(Vec3(posx, posy, posz));
            p->SetVelocity(Vec3(vx, vy, vz));

            Planets.push_back(p);
        
        }
        file.close();
    }

    else{
            std::cout<<"Error Opening the file!"<<std::endl;
    }

    std::cout<<"Correctly read " << Planets.size()<<" planets! \nHow long it will last the simulation? (s)"<<std::endl;
    double T;
    std::cin>>T;
    std::cout<<"How many steps should last the simulation?"<<std::endl;
    int steps;
    std::cin>>steps;

    std::cout<<"Simulation is starting, I'm simulating "<<steps<<" step..."<<std::endl;

    std::vector<std::vector<Vec3>> Positions;

    Simulation(Planets, T, steps, Positions);

    std::cout<<"Simulation complete! I'm saving each result in 'planet'.txt files ..."<<std::endl;

    SaveOnFile(Positions, Planets);


    std::cout<<"Save complete!"<<std::endl;

    for(int i=0; i<Planets.size(); i++){
        delete Planets[i];
    }

    return 0;
}

