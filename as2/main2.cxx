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

//First we include the strucure for command line arguments//
int main(int argc, char* argv[]){
    if (argc = 3){
        double dt = stod(argv[1])*86400;    //input in Earth days, ouput dt is seconds
        double total_t = stod(argv[2])*86400;  //same as before, output total_time in seconds
    
//Now we create a vector of objects of the class SolarPlanet, and open the file//
    vector<SolarPlanet> P_list;
    ifstream infile;
    infile.open("Planets_data.txt");
    string name;
    double mass, x, y;
        for (int i = 0; i < 8; i++){
            infile >> name >> mass >> x >> y;           //Reading each column of each line
            SolarPlanet p_name(name,mass,x,y);
            ofstream Myfile(name+".csv");               //Creating a csv for each planet in the txt file
            for (double i=0; i < total_t; i = i+dt ){   //Evolving according to command line arguments
                p_name.Evolve(i);
                Myfile<<p_name.getX()<<","<<p_name.getY()<<endl;
                }
            Myfile.close();
            P_list.push_back(p_name);                   //Storing Final object in the vector
            cout<< P_list[i].getName()<<" has a period of "<<P_list[i].getT()<<" days."<<endl; //Printing Orbital Period to terminal
        }
    }
return 0;
}