#include <iostream>
#include <cmath>
#include <fstream>
#include<numeric>
#include "CustomFunctions.h"
using namespace std;

int main(){
//Saving values to array
    ifstream infile;
    infile.open("input2D_float.txt");
    float x, y;
    float x_arr[14]{},y_arr[14]{};
    for (int i = 0; i<14; i++){
        infile >> x >> y;
        x_arr[i] = x;
        y_arr[i] = y;}
    float* xPtr = x_arr;
    float* yPtr = y_arr;

//Presenting Use input options
cout<< "Considering input2D_float.txt, choose to" << endl;
cout<< "1) Print coordinate pair and vector magnitude" <<endl;
cout<< "2) Calculate linear regression equation"<<endl;
cout<< "3) Interpret coordinates as base and exponent pair"<<endl;
cout<< "4) Interpret coordinates to find area of 'n' dimensional sphere with radius 'r'"<<endl;
cout<< "(input 1, 2, 3, or 4)"<<endl;
int input_num;
cin>> input_num;

//Option 1
if (input_num==1){
    char input,Y,N,y,n;
    int l, linenum;
    cout<<"Consider all 14 coordinates? (Y/N)"<<endl;
    cin>>input;
    if (input == 'N'|| input == 'n'){
        cout<< "How many coordinates are we considering?"<<endl;
        cin>> l;
        if(l<=0 || l>=15){
            linenum=5;
            cout<< "illegal input, defaulting to 5 coordinates..."<<endl;
        }
        else{
        linenum=l;
        }
    }
    else if(input == 'Y'|| input == 'y'){
        linenum=14;
    }
    else{
        cout<<"Invalid input, defaulting to considering all coordinates..."<<endl;
        linenum=14;
    }
    cout<<"considering "<<linenum<<" coordinates..."<<endl;
    int m_int = linenum;
    float m_flt = linenum;

//Overload functions
    Calc_Vmag(m_int,xPtr,yPtr);
    Calc_Vmag(m_flt);
}
//Option 2
else if (input_num == 2){
    cout<<"Calculating linear regression..."<<endl;
//Overload functions
    Gen_Reg_Eq(xPtr,yPtr);
    Gen_Reg_Eq();
    }
//Option 3
else if (input_num == 3){
    cout<<"Interpreting data as base and exponent pairs..."<<endl;
    R_2_Pow(xPtr,yPtr);
    }
//Option 4
else if(input_num==4){
    cout<<"Evaluating only the first 4 lines..."<<endl;
    Calc_S_Area(xPtr,yPtr);
    }
else{
    cout<<"invalid input, run program again."<<endl;
    }
    return 0;
}


