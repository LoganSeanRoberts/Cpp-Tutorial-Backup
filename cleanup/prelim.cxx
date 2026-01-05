#include <iostream>
#include <cmath>

using namespace std;

float mag(float a, float b){
    return sqrt(pow(a,2)+pow(b,2));
}

int main(){

    float x , y , z;
    x=2.3;
    y=4.5;
    z = sqrt(pow(x,2)+pow(y,2));
    cout << "z = " << z << endl;
    cout << "Magnitude = " << mag(x,y) << endl;
    //return 0; 
}