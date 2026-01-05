/////////////////////////////////////
// Logan Roberts - 08 December 2022//
/////////////////////////////////////

#include <iostream>
#include <cmath>
#include <fstream>
#include <string>
#include <vector>

using namespace std;

#ifndef PLANET_H
#define PLANET_H

class Planet{
    public:
        Planet();
        Planet(string name, double mass, double x, double y);
        string getName();
        double getMass();
        double getX();
        double getY();
        void setName(string name);
        void setMass(double mass);
        void setX(double x);
        void setY(double y);


    protected:
        string m_name;
        double m_mass;
        double m_x;
        double m_y;
        const double G = 6.673*pow(10,-20);//km units


};
#endif