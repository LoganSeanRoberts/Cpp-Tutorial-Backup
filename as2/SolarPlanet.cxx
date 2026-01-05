/////////////////////////////////////
// Logan Roberts - 08 December 2022//
/////////////////////////////////////

#include <iostream>
#include <cmath>
#include <fstream>
#include <string>
#include <vector>
#include "Planet.h"
#include "SolarPlanet.h"

using namespace std;

///////////////////////////////////
//Defining the Constructors//
SolarPlanet::SolarPlanet():Planet(){m_time=0; m_rad=0; m_omega=0; m_T=0;}
SolarPlanet::SolarPlanet(string name, double mass, double x, double y):Planet(name,mass,x,y){
    m_time=0; m_rad=sqrt((x*x)+(y*y)); m_omega=sqrt((G*m_s_mass)/(pow(m_rad,3)));m_T=(atan(1)*8/m_omega)/86400;}
//Defining getter functions//
double SolarPlanet::getTime(){return m_time;}
double SolarPlanet::getS_mass(){return m_s_mass;}
double SolarPlanet::getRad(){return m_rad;}
double SolarPlanet::getOmega(){return m_omega;}
double SolarPlanet::getT(){return m_T;}
//Defining setter functions//
void SolarPlanet::setTime(double time){m_time=time;}
void SolarPlanet::setRad(double rad){m_rad=rad;}
//Defining the Evolve function//
void SolarPlanet::Evolve(double dt){m_x = m_rad*cos(m_omega*dt); m_y = m_rad*sin(m_omega*dt); m_time=m_time+dt;}
//////////////////////////////////