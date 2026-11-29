//Namme; Michael mutembei
//RegNo: CT101/G/26579/25

/*Hospital management system*/

#include<iostream>//for input and output
#include<string>//handling text
using namespace std; //avoids using std every time

/*abstract class*/
class MedicalStaff
{
protected:
    string staffName;
    int staffID;
public:
void setStaffDetails(){
    cout<<"Enter staff name ";
    getline(cin, staffName);

    cout<<"Enter staff ID ";
    cin>>staffID;
}

/*Pure virtual function*/
virtual double calculateSalary() = 0;

/*non-virtual function*/
void displayDetails(){
    cout<<"Staff name "<<staffName<<endl;
    cout<<"Staff ID "<<staffID<<endl;
}
};

/*derived classes*/
class Doctor : public MedicalStaff{
private:
double basicSal, alloWance;

public:
void setdocTordetails(){
    cout<<"Enter the basic salary \nKsh: ";
    cin>>basicSal;

    cout<<"Enter the allowance \nKsh: ";
    cin>>alloWance;
}

double calculateSalary() override{
    return basicSal + alloWance;
}
};

class Nurse : public MedicalStaff
{
private:
    double basicSal, overTpay;

public:
void setnurseDetails(){
    cout<<"Enter the basic salary";
    cin>>basicSal;

    cout<<"Enter the overtime pay";
    cin>>overTpay;
}
double calculateSalary() override {
    return basicSal + overTpay;
}
};

int main(){
    Doctor d;
    Nurse n;
    MedicalStaff* Ptr;

    cout<<"\n----Doctor----\n";
    d.setStaffDetails();
    d.setdocTordetails();
    cin.ignore();

    cout<<"\n----Nurse-----\n";
    n.setStaffDetails();
    n.setnurseDetails();

    cout<<"\n----Results----\n";
    Ptr =&d;
    Ptr->displayDetails();
    cout<<"Salary Ksh: "<< Ptr->calculateSalary()<<endl;
    
    cout<<endl;

    Ptr = &n;
    Ptr->displayDetails();
    cout<<"Salary "<<Ptr->calculateSalary()<<endl;

    return 0;
}
