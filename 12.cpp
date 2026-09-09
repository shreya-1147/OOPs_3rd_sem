#include <iostream>
using namespace std;
class book{
    string title;
    double price;
    public:
    book(){
        title="untitled";
        price=0.0;
        cout<<"Default constructor called"<<endl;
    }
    void show(){
        cout<<" "<<title<<": rs."<<price<<endl;
    }
};
int main(){
    book b1;
    book b2;
    b1.show();
    b2.show();
    return 0;
}