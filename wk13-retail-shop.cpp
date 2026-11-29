//Name: Michael mutembei
//CT101/G/26579/25

/*Retail shop*/

#include<iostream>
#include<fstream>
using namespace std;

int main(){
    double amt, toTal;
    ifstream infile;

    /*reading transactions*/
    infile.open("sales.txt");

    if (!infile)
    {
        cout<<"cant open file"<<endl;
        return 1;
    }
    
    while (infile>>amt)
    {
        toTal = toTal + amt;
    }
    
    cout<<"Total sales: "<<toTal<<endl;

    infile.close();

    return 0;
}
