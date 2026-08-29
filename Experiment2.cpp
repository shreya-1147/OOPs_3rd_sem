//Develop a program to demonstrate parameter passing
// techniques(Call by value,address,reference) and analyze its effect on variable modification.
  
#include <iostream>
using namespace std;


void callByValue(int x) {
    x = x + 10;
    cout << "Inside Call by Value: " << x << endl;
}


void callByAddress(int *x) {
    *x = *x + 10;
    cout << "Inside Call by Address: " << *x << endl;
}


void callByReference(int &x) {
    x = x + 10;
    cout << "Inside Call by Reference: " << x << endl;
}

int main() {
    int num = 20;
 cout << "Initial Value: " << num << endl;

    
    callByValue(num);
    cout << "After Call by Value: " << num << endl;


    callByAddress(&num);
    cout << "After Call by Address: " << num << endl;

    
    num = 20;

    
    callByReference(num);
    cout << "After Call by Reference: " << num << endl;

    return 0;
}
