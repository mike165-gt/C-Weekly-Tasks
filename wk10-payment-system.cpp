//Name: Michael Mutembei
//RegNo: CT101/G/26579/25

/*Payment system*/

#include<iostream>//library for input & output
using namespace std; //avoids using std everytime

/*class*/
class Payment
{
public:
    void processPayment(int aMt){ //cash payment
        cout<<"Cash payment "<<aMt<<endl;
    }
    void processPayment(double aMt, double transFee){ //card payment
        int finalaMt = aMt - transFee;
        cout<<"Card payment "<<finalaMt<<endl;
    }
    void processPayment(double aMt, double fee, double discount){ //MOBILE PAYMET
        int finalaMt = (aMt + discount) - fee;
        cout<<"Mobile payment "<<finalaMt<<endl;
    }
};

int main(){
    Payment p1; //object

    p1.processPayment(500); //cash
    p1.processPayment(500, 50); //card
    p1.processPayment(500, 25, 100); //mobile
    
    return 0; // programm runs without errors
}
