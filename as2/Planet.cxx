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

/////////////////////////////////////
//Defining Constructor//
Planet::Planet(){m_name=""; m_mass=0; m_x=0; m_y=0;}
Planet::Planet(string name, double mass, double x, double y){m_name=name; m_mass=mass; m_x=x; m_y=y;}
//Deining our getter functions//
string Planet::getName(){return m_name;}
double Planet::getMass(){return m_mass;}
double Planet::getX(){return m_x;}
double Planet::getY(){return m_y;}
//Defining our setter functions//
void Planet::setName(string name){m_name=name;}
void Planet::setMass(double mass){m_mass=mass;}
void Planet::setX(double x){m_x=x;}
void Planet::setY(double y){m_y=y;}
/////////////////////////////////////