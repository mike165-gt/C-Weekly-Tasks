//Name: Michael Mutembei
//RegNo: CT101/G/26579/25

/*Shape area system*/

#include<iostream>
using namespace std; 

/*Abstract class*/
class Shape
{
public:
/*pure virtual function*/
virtual double calculateArea() = 0;
};

/*derived classes*/
class Circle : public Shape
{
private:
double r;

public:
void setcircleDetails(){
    cout<<"Enter the radius ";
    cin>>r;
}

double calculateArea() override{
    return 3.412 * r *r;
}

};


class Rectangle : public Shape
{
private:
double l, w;

public:
void setRectangledetails(){
    cout<<"Enter the length of the recrangle ";
    cin>>l;

    cout<<"Enter the width";
    cin>>w;
}
double calculateArea() override{
    return l * w;
}
};

int main(){
    Circle c;
    Rectangle r;
    Shape* Ptr;

    cout<<"\n====Circle====\n";
    c.setcircleDetails();

    cout<<"\n=====Rectangle=====\n";
    r.setRectangledetails();

    cout<<"\n-----Results-----\n";
    Ptr = &c;
    cout<<"Area of the circle is "<<Ptr->calculateArea()<<endl;

    cout<<endl;

    Ptr = &r;
    cout<<"Area of the rectangle is "<<Ptr->calculateArea()<<endl;
    
    return 0;
}
