//Name: Michael mutembei
//RegNo; ct101/g/26579/25

/*Employee data protection system*/

#include<iostream> //library  for input and output
#include<string> // for handling text
using namespace std; //avoids using std every time

/*class*/
class Employee
{
    /*private data members*/
private: 
    string eName;
    int eID;
    double basicSal;

    /*Public member functions*/
public:
    void setEmloyeeDetails(){
        cout<<"Enter the employee name";
        getline(cin, eName);

        cout<<"Enter the eployee ID";
        cin>>eID;

        cout<<"Enter the employee basic salary";
        cin>>basicSal;
    }

    double calculateSalary(){
        return basicSal + 0.10 * basicSal;
    }

    void DisplayEmployeeDetails(){
        cout<<"\n+++++Employee details+++++\n";
        cout<<"Employee name: "<<eName<<endl;
        cout<<"Employee ID: "<<eID<<endl;
        cout<<"Basic salary earned\nKsh: "<<basicSal<<endl;
        cout<<"Net salary earned \nKsh: "<<calculateSalary()<<endl;
    }
};

int main(){
    Employee e1;
    e1.setEmloyeeDetails();
    e1.DisplayEmployeeDetails();

    return 0; //program run sccessfully
}
