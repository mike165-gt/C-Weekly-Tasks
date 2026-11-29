//Name: Michael Mutembei
//RegNo: CT101/G/26579/25

/*Student fee security system*/

#include<iostream>//handle input and output
#include<string>//handles text
using namespace std; //avoids using std every time

/*class*/
class Student
{
private:
    string studName;
    int adNo;
    double feeBal;

public:
    void inputStudentData(){
        cout<<"Enter the student name: ";
        getline(cin, studName);

        cout<<"Enter the student ID: ";
        cin>>adNo;

        cout<<"Enter the fee balance Ksh: ";
        cin>>feeBal;
    }

    void makePayment(){
        double payMent;
        cout<<"Enter the payment Ksh:";
        cin>>payMent;

        feeBal = feeBal - payMent;

    }

    void displayStatus(){
        cout<<"\n-----Student status------\n";
        cout<<"Student name "<<studName<<endl;
        cout<<"Admisson number "<<adNo<<endl;
        cout<<"Fee balance Ksh: "<<feeBal<<endl;
    }
};

int main(){
    Student s1;
    s1.inputStudentData();
    s1.makePayment();
    s1.displayStatus();

    return 0;//program runs successfully
}
