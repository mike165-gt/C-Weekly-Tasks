
//Name: michael mutembei
//RegNo: CT101/G/26579/25

/*Student examiation results*/


#include<iostream>
#include<fstream>
using namespace std;

/*structure*/
struct Student
{
    char name[50];
    char regNo[20];
    float tmaRks;
};

int main(){
    Student s;
    ifstream inFile;

    /*reads the binary file*/
    inFile.open("resuls.dat", ios::binary);
    if(!inFile){
        cout<<"Unable to open the file\n";
        return 1;
    }

    cout<<"\n----student results-----\n";

    while (inFile.read((char*)&s, sizeof(s)))    
    {
        cout<<"name: "<<s.name<<endl;
        cout<<"Total marks"<<s.tmaRks<<endl;
        cout<<endl;
    }
    
    inFile.close();
    return 0;
}
