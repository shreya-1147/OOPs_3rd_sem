#include<iostream>
using namespace std;
class Student{
    public:
    string name;
    void display(){
        cout<<" Student Name: " << name << endl;
    }
};
int main(){
    Student s1;
    s1.name = "Shreya rastogi";
    s1.display();
    return 0;
}