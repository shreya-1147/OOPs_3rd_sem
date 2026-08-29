//Inline function- A type of function in which a function call is replaced with the actual code
//of the function during compilation.
//ADVANTAGES OF INLINE FUNCTION
//faster execution
//improves performance
//good for small functions
//DISADVANTAGES OF INLINE FUNCTION
//increases code size
//compiler may ignore inline request



//Inline Arguments-
#include <iostream>
using namespace std;
inline int add(int a, int b){
    return a+b;
}
int main(){
    cout<<add(5,10)<<endl;
    return 0;
}


// // Default arguments
int add(int a, int b = 2)
{
    return a + b;
}

int main()
{
    cout << add(5) << endl;
    cout << add(5, 10) << endl;
    return 0;
}

// //Function Overloading-
#include <iostream>
using namespace std;

class Calculator {
public:
    // Function with 2 integer parameters
    int add(int a, int b) {
        return a + b;
    }

    // Function with 3 integer parameters
    int add(int a, int b, int c) {
        return a + b + c;
    }

    // Function with 2 double parameters
    double add(double a, double b) {
        return a + b;
    }
};

int main() {
    Calculator obj;

    cout << "Sum of 2 integers: " << obj.add(10, 20) << endl;
    cout << "Sum of 3 integers: " << obj.add(10, 20, 30) << endl;
    cout << "Sum of 2 decimals: " << obj.add(10.5, 20.5) << endl;

    return 0;
}