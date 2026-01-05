/////////////////////////////////////
// Logan Roberts - 29 November 2022//
/////////////////////////////////////

#include <iostream>
#include <cmath>
#include <fstream>
#include <string>
#include <vector>
#include<random>

#ifndef CAUCHY_H
#define CAUCHY_H
class Cauchy{
    public:
        Cauchy();
        Cauchy(double low, double up, std::string filename);
        void Rarray(int samples);
        double integrate(int samples);

    private:
        double exup;
        double exlow;
        std::string outfile_name;
        std::vector<double> v;
        double c_func(double x);
};
#endif