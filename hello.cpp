#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int age;

public:
    void setName(string n, int a)
    {
        name = n;
        age = a;
    }
}; 

int main()
{
    Student s;
    string name;
    int age;
    cout<<"Enter name:";
    cin>>name;
    cout<<"Enter age:";
    cin>>age;
    s.setName(name, age);
    return 0;
}