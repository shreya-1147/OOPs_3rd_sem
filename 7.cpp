//RESOLUTION OPERATOR
#include <iostream>
using namespace std;
class student{
    public:
    void display();
};
 void student :: display(){
    cout<<"Hello from student class"<<endl;
 }
 int main(){

 }





 //GLOBAL VARIABLE and LOCAL VARIABLE as a same name
 #include <iostream>
 using namespace std;
 int value=100;
 int main(){
    int value=50;
    cout<<"Local value: "<<value<<endl;
     cout<<"Global value: "<<value<<endl;
     return 0;
 }





 //EXCESSING STATIC DATA MEMBERS
 #include <iostream>
 using namespace std;
 class Test{
    public:
    static int number;
 };
 int Test::number=10;
 int main(){
    cout<<"Value"<<Test::number<<endl;
    return 0;
 }




//  //EXCESSING NAMESPACE
 #include <iostream>
 using namespace std;
 namespace MyNamespace{
    int number=100;
    void display(){
        cout<<"Welcome to mynamespace"<<endl;
    }
 }
 int main(){
    cout<<"Number="<<MyNamespace::number<<endl;
    MyNamespace::display;
    return 0;
 }




//EXAMPLE OF INLINE FUNCTION
#include <iostream>
using namespace std;
inline int square(int x){
    return x*x;
}
int main(){
    cout<<"Square:"<<square(5)<<endl;
    return 0;
}