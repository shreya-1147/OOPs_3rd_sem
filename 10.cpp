#include <iostream>
using namespace std;
class Student{
    int rollno;
    static int count;
    public:
    Student(){
        count++;
        rollno=count;
        cout<<"Created student"<<rollno<<"total now="<<count<<endl;
    }
    void show() const{
        cout<<"Roll"<<rollno<<"(count="<<count<<")"<<endl;
    }
};
int Student::count=0;
int main(){
    cout<<"Before objects, count=0"<<endl;
    Student a,b,c;
    a.show();
    b.show();
    c.show();
    return 0;
}