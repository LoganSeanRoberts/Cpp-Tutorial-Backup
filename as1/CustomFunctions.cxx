#include <iostream>
#include <cmath>
#include <fstream>
#include<numeric>
#include "CustomFunctions.h"
using namespace std;

////////////////////////////////////////////
int Calc_Vmag(float m_flt){
    //Creating temp variables
    ifstream infile;
    infile.open("input2D_float.txt");
    int num_chosen = m_flt;
    float x, y, z;
    for (int i = 1; i<=num_chosen; i++){
        infile >> x >> y;
        z = sqrt((x*x)+(y*y));
        cout<<"(From File) Coordinate "<< i << ": x = "<<x<<", y = "<<y<<", Vector Magnitude = "<< z <<endl;
        }
    return 0;
}
int Calc_Vmag(int m_int, float xar[], float yar[]){
        for (int i = 0; i<m_int; i++){
        float zvals[14]{};
        zvals[i] = sqrt((xar[i]*xar[i])+(yar[i]*yar[i]));
        cout<<"(From Array) Coordinate "<< i << ": x = "<<xar[i]<<", y = "<<yar[i]<<", Vector Magnitude = "<< zvals[i] <<endl;
        }
    return 0;
}
////////////////////////////////////////////
int Gen_Reg_Eq(float xar[], float yar[]){
    float xsqrd[14]{},xy_prod[14]{};
    for (int i = 0; i<14; i++){
        xsqrd[i] = xar[i]*xar[i];
        xy_prod[i]=xar[i]*yar[i];
    }
//Creating variables that are sums of 1d arrays
    float sum=0;
    int N_=14;
    float x_sum, y_sum, x2_sum,xy_sum;
    x_sum=accumulate(xar,xar+N_,sum);
    y_sum=accumulate(yar,yar+N_,sum);
    x2_sum=accumulate(xsqrd,xsqrd+N_,sum);
    xy_sum=accumulate(xy_prod,xy_prod+N_,sum);
//creating equations for p and q
    float p,q;
    p = ((N_*xy_sum)-(x_sum*y_sum))/((N_*x2_sum)-(x_sum*x_sum));
    q = ((x2_sum*y_sum)-(xy_sum*x_sum))/((N_*x2_sum)-(x_sum*x_sum));
    cout<<"(From Array) The linear regression has the form y = "<<p<<"x + "<<q<<endl;
    return 0;
}
////////////////////////////////////////////
int Gen_Reg_Eq(){
    float x, y_;
    int N_=14;
    float x_sum=0,y_sum=0,x2_sum=0,xy_sum=0;
    ifstream infile;
    infile.open("input2D_float.txt");
    for (int i = 1; i<=14; i++){
        infile >> x >> y_;
        x_sum = x_sum + x;
        y_sum = y_sum + y_;
        x2_sum = x2_sum + (x*x);
        xy_sum=xy_sum + (x*y_);
        }
    float p,q;
    p = ((N_*xy_sum)-(x_sum*y_sum))/((N_*x2_sum)-(x_sum*x_sum));
    q = ((x2_sum*y_sum)-(xy_sum*x_sum))/((N_*x2_sum)-(x_sum*x_sum));
    cout<<"(From File) The linear regression has the form y = "<<p<<"x + "<<q<<endl;
    return 0;
}
////////////////////////////////////////////
float power(float a, float a_ticker, int b, int b_ticker){
    if (b_ticker == b+1){
        return a_ticker;
    }
    a_ticker = a_ticker*a;
    return power(a, a_ticker, b, b_ticker+1);
}
////////////////////////////////////////////
int R_2_Pow(float xar[], float yar[]){
    double pow_arr[14]{};
    for (int i = 0; i<=13; i++){
        cout<<"x = "<<xar[i]<<", y = "<<yar[i];
        pow_arr[i]= power(xar[i],xar[i],round(yar[i]),2);
        cout<<", x^y = "<<pow_arr[i]<<endl;
    }
    return 0;
}
////////////////////////////////////////////
double Vol_Calc(float rad, float dim){
    float pi = atan(1)*4;
    if (dim == 0){return 1;}
    if (dim == 1){return 2*rad;}
    return (2*pi*rad*rad/dim)*Vol_Calc(rad,dim-2);
}
////////////////////////////////////////////
int Calc_S_Area(float xar[], float yar[]){
    for (int i = 0; i < 4; i++){
        float rad = xar[i];
        float dim = round(yar[i]);
        float area = (dim/rad)*Vol_Calc(rad,dim);
        cout<<"The area of the "<<dim<<"d-sphere of radius "<<rad<<" is "<< area <<endl;
    }
    return 0;
}


