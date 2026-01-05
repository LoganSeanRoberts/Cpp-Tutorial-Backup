#include <iostream>
#include <cmath>
#include <fstream>
#include<numeric>
#include "CustomFunctions.h"
using namespace std;



int func(int ar1[],int size){
    for (int i = 0; i < size; i++){
        cout<<ar1[i]*2<<"\t";
    }
    return 0;
}
/////////////////////////////////////////////////////
double Vol_Calc(float rad, float dim){
    float pi = atan(1)*4;
    if (dim == 0){return 1;}
    if (dim == 1){return 2*rad;}
    return (2*pi*rad*rad/dim)*Vol_Calc(rad,dim-2);
}
/////////////////////////////////////////////////////

int Calc_S_Area(float xar[], float yar[]){
    for (int i = 0; i < 4; i++){
        float rad = xar[i];
        float dim = round(yar[i]);
        float area = (dim/rad)*Vol_Calc(rad,dim);
        cout<<"The area of the "<<dim<<"d-sphere of radius "<<rad<<" is "<< area <<endl;
        cout<<Vol_Calc(rad,dim)<<endl;
    }
return 0;
}
int main(){
    float rar[6]={1,2,3,4,5,6};
    float dar[7]={0,1,2,3,4,5,6};
    for (int i; i<7; i++){
        cout<<Vol_Calc(1,dar[i])<<"\t";
    }
    return 0;
}