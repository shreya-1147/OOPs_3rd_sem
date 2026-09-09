#include <iostream>
#include <string>
using namespace std;
class employee{
    private:
    string name;
    double basic;
    static int empcount;
    static double totalpayroll;
    public:
    employee(string n, double b) : name(n), basic(b){
        empcount++;
        totalpayroll +=b;
        cout<<"Created"<<name<<", employee count is now"<<empcount<<'\n';
    }
    static int getcount() {return empcount;}
    static double getpayroll() {return totalpayroll;}

};
int employee::empcount=0;
double employee::totalpayroll=0.0;
int main(){
    cout<<"Creating employees:\n";
    employee e1("Alice", 50000.0);
    employee e2("Bob", 60000.0);
    employee e3("Charlie", 55000.0);
    cout<<"\nTotal employees: "<<employee::getcount()<<'\n';
    cout<<"Total payroll: Rs."<<employee::getpayroll()<<'\n';
    return 0;
}

