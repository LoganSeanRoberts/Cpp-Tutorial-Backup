/////////////////////////////////////
// Logan Roberts - 29 November 2022//
/////////////////////////////////////

#include <iostream>
#include <cmath>
#include <fstream>
#include <string>
#include <vector>
#include<random>
#include "assign2_1.h"
using namespace std;

int main(int argc, char* argv[]){
    if (argc >= 2){
        int samples = stoi(argv[1]); //This converts the input string to an integer

    double low,up;
//Now we get the user inputs
cout<<"Input domain lower bound"<<endl;
string output_file;
cin>>low;
cout<<"Input domain upper bound"<<endl;
cin>>up;
cout<<"Input name of output file"<<endl;
cin>>output_file;
cout<<"Processing ..."<<endl;

Cauchy inputs(low,up,output_file);
    inputs.Rarray(samples);
    double integral = inputs.integrate(samples);
cout<<"Integral of Cauchy distribution over domain ["<<low<<","<<up<<") with "<<samples<<" samples is "<<integral<<endl;

    ofstream Myfile(output_file+".txt");
    Myfile << "Integral domain bounds = ["<<low<<","<<up<<")"<<endl;
    Myfile << "Number of sample values = "<<samples<<endl;
    Myfile << "Integral Value = "<<integral<<endl;
    Myfile.close();
}
return 0;
}