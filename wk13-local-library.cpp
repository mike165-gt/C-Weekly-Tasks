//Name:Michael mutembei
//RegNo:CT101/G/26579/25

/*Local library*/

#include<iostream>
#include<fstream>
#include<string>
using namespace std;

int main(){
    string title;
    ofstream outFile; //writing a file

    /*Not deleting existing files*/

    outFile.open("borrowed_books.txt", ios::app);

    if(!outFile){
        cout<<"Error opening file!"<<endl;
        return 1;
    }

cout<<"Enter book title: ";
getline(cin, title);

outFile<<title<<endl;
outFile.close();

cout<<"Tittle successfully stored in borrowed_books.txt"<<endl;
return 0;
}
