//Accessing data member of a class-
// #include <iostream>
// using namespace std;
// class student
// {
//     public:
//     int rollno;
//     void display()
//     {
//         cout<<"Roll No : "<<rollno<<endl;
//     }
// };
// int main(){
//     student s1;
//     s1.rollno=1119;
//     s1.display();
//     return 0;
// }





//Defining member functions-
// class Class_name
// {
//     return_type function_name();
// };
// return_type Class_name::function_name()
// {
//     //body of the function
// }

// #include <iostream>
// using namespace std;
// class student
// {
//     public:
//     void display();
// };
// void student::display()
// {
//     cout<<"Hello Student"<<endl;
// }
// int main(){
//     student s1;
//     s1.display();
//     return 0;
// }




//Outside member function as inline-
// #include <iostream>
// using namespace std;
// class calculator
// {
//     public:
//     int square(int);
// };
// inline int calculator::square(int n)
// {
//     return n*n;
// }
// int main(){
//     calculator c1;
//     cout<<"Square of 5 is : "<<c1.square(5)<<endl;
//     return 0;
// }




//Accessing private data members of a class-
// #include <iostream>
// using namespace std;
// class Account
// {
//     private:
//     int balance;
//     public:
//     void set_balance(int b)
//     {
//         balance=b;
//     }
//     int get_balance()
//     {
//         return balance;
//     }
// };
// int main(){
//     Account a1;
//     a1.set_balance(5000);
//     cout<<"balance = "<<a1.get_balance()<<endl;
//     return 0;
// }




//Transfer object of a class as a argument to any number of reference variable of the same class-
#include <iostream>
using namespace std;
class student
{
    public:
    int marks;

void display(student s)
{
    cout<<"Marks = "<<s.marks;
}
};
int main(){
    student s1;
    s1.marks=90;
    s1.display(s1);
    return 0;
}




//Object as return from a function-
#include <iostream>
using namespace std;
class number
{
    public:
    int x;
    number add(number n1,number n2)
    {
        number n3;
        n3.x=n1.x+n2.x;
        return n3;
    }
    
}