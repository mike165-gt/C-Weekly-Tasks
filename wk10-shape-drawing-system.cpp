//Nme; Michael mutembei
//RegNo: CT101/G/26579/25

/*Shape drawwing system*/

#include<iostream>//for handling input and outut
using namespace std; // avoids using std every time

/*class*/
class Shape
{
public:
    virtual void draw(){
        cout<<"Draw.";
    }
};

/*derived classes*/
class Circle : public Shape
{
    public:
    void draw() override{
    cout<<"Drawing circle\n";
    }
};

class Rectangle : public Shape{
    void draw() override{
        cout<<"Drawing rectangle\n";
    }
};

class Triangle : public Shape
{
    void draw() override{
        cout<<"Drawing triangle\n";
    }
};

int main(){
    Shape* shapepTr; //pointer for base class

    Circle c;
    Rectangle r;
    Triangle t;

    shapepTr = &c;
    shapepTr->draw();

    shapepTr = &r;
    shapepTr->draw();

    shapepTr =& t;
    shapepTr ->draw();

    return 0;// prugram runs successfully
}
