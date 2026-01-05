/////////////////////////////////////
// Logan Roberts - 08 December 2022//
/////////////////////////////////////

#include <iostream>
#include <cmath>
#include <fstream>
#include <string>
#include <vector>
#include "Planet.h"

using namespace std;

#ifndef SOLAR_PLANET_H
#define SOLAR_PLANET_H

class SolarPlanet : public Planet {
    public:
        SolarPlanet();
        SolarPlanet(string name, double mass, double x, double y);
        double getTime();
        double getS_mass();
        double getRad();
        double getOmega();
        double getT();
        void setTime(double time);
        void setRad(double rad);
        void Evolve(double dt);

    private:
        double m_time,m_rad,m_omega,m_T;
        const double m_s_mass = 1.9890*pow(10,30);
};
#endif