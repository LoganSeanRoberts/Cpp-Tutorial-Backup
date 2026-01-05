#include <iostream>
#include <cmath>
#include <fstream>
#include<numeric>


using namespace std;
//Defining Magnitude Function
float mag(float a, float b){
    return sqrt((a*a)+(b*b));
}

int main(){

char input,y,n;
int l, linenum=0;
cout<<"Consider all 14 coordinates? (Y/N)"<<endl;
cin>>input;
if (input == 'N'){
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
else if(input == 'Y'){
    linenum=14;
}
else{
    cout<<"Invalid input, defaulting to considering all coordinates..."<<endl;
    linenum=14;
}
cout<<"considering "<<linenum<<" coordinates..."<<endl;



//Logic for number of lines to consider
//int l, linenum;
//cout<< "How many lines are we considering?"<<endl;
//cin>> l;
//if(n<=0 || l>=15){
  //  linenum=5;
    //cout<< "illegal input, defaulting to 5 lines..."<<endl;
//}
//else{
 //   linenum=l;
   // cout<<"considering "<<linenum<<" lines..."<<endl;
//}

//Creating temp variables, and creating 1d arrays of variable combinations
ifstream infile;
infile.open("input2D_float.txt");
float x, y_, z;
float xvals[linenum]{},yvals[linenum]{},xsqrd[linenum]{},xy_prod[linenum]{};
for (int i = 1; i<=linenum; i++){
    infile >> x >> y_;
    xvals[i-1] = x;
    yvals[i-1] = y_;
    xsqrd[i-1] = x*x;
    xy_prod[i-1]=x*y_;
    z = mag(x,y_);
    cout<<"Line "<< i << ": "<< "x = "<<x<<", y = "<<y_<<", Vector Magnitude = "<< z <<endl;
}

//Creating variables that are sums of 1d arrays
float sum=0;
float x_sum, y_sum, x2_sum,xy_sum;
x_sum=accumulate(xvals,xvals+linenum,sum);
y_sum=accumulate(yvals,yvals+linenum,sum);
x2_sum=accumulate(xsqrd,xsqrd+linenum,sum);
xy_sum=accumulate(xy_prod,xy_prod+linenum,sum);

//creating equations for p and q
float p,q,N_;
N_=linenum;
p = ((N_*xy_sum)-(x_sum*y_sum))/((N_*x2_sum)-(x_sum*x_sum));
q = ((x2_sum*y_sum)-(xy_sum*x_sum))/((N_*x2_sum)-(x_sum*x_sum));

cout<<"For the first "<<N_<<" lines, our linear regression has the form y = "<<p<<"x + "<<q<<endl;

}
