#include <iostream>
using namespace std;
class account{
    int id;
    double balance;
    static double rate;
    static int total;
    public:
    account(double b){
        total++;
        id=total;
        balance=b;
    }
    //STATIC member function-no object needed, no 'this
static void setRate(double r){
           rate=r;
            }
            static double getRate(){
                return rate;
            }
            static int getTotal(){
                return total;
            }
            void addInterest(){
                balance+=balance*rate/100;
            }
            void show() const{
                cout<<"Account"<<id<<":"<<balance<<endl;
            }
};
double account::rate=0;
int account::total=0;
int main(){
    account::setRate(0.5);
    cout<<"Rate set to"<<account::getRate()<<"% | accounts="<<account::getTotal()<<endl;
    account x(10000), y(20000);
    cout<<"After creating 2 accounts ="<<account::getTotal()<<endl;
    x.addInterest();
    y.addInterest();
    x.show();
    y.show();
    return 0;
}