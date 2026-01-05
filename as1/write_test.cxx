#include <iostream>
#include <fstream>
#include <cstdlib>

using namespace std;

int main(){
    ofstream myOutput;
    myOutput.open("test_copy.txt");
    if (myOutput.fail()){
        cout<< "Sorry, couldn't open file" << endl;
        exit(1);
    }

    for (int i=1; i<=10; i++){
        myOutput << i << "\t" << 2*i << "\t" << i*i << endl;
    }
    myOutput.close();

}