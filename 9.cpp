#include <iostream>
using namespace std;
class Number
{
    public:
    int x;
    Number add(Number n1,Number n2)
    {
        Number n3;
        n3.x=n1.x+n2.x;
        return n3;
    }
};
int main(){
    Number n1,n2,n3;
    n1.x=10;
    n2.x=20;
    n3=n3.add(n1,n2);
    cout<<"Sum = "<<n3.x;
    return 0;
}