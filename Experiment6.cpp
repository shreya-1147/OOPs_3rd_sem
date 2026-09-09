 //PARAMETRISED CONSTRUCTOR
 #include <iostream>
 #include <string>
 using namespace std;
 class book{
    
    private:
        string title;
        double price;
        int pages;
    public:
        book(string t,double p,int pg){
            title=t;
            price=p;
            pages=pg;
            cout<<"Parametrised constructor called, object initialized\n";
        }
        void display() const{
            cout<<" Title : "<<title<<" | Price : Rs."<<price<<" | Pages : "<<pages<<'\n';
        }
 };
 int main(){
    cout<<"PARAMETRISED CONSTRUCTOR\n\n";
    cout<<"Creating b1:\n";
    book b1("C++ Programming", 500.0, 350);
    b1.display();
    cout<<"\n Creating b2:\n";
    book b2("Data Structures", 600.0, 400);
    b2.display();
    cout<<"\n A parametrised constructor allows you to initialize an object with specific values.\n"<<
    "It provides flexibility in object creation.\n"<<endl;
    return 0;
 }
 
 //COPY CONSTRUCTOR
 #include<iostream>
 #include<string>
 using namespace std;
 class book{
    private:
    string title;
    int id;
    static int count;
    public:
    book(string t):title(t){
        id=++count;
        cout<<"[CONSTRUCTED] book #"<<id<<" : "<<title<<'\n';
    }
    book(){
        cout<<" [DESTROYED] book #"<<id<<" : "<<title<<'\n';
    }
 };
 int book::count=0;
 

    void scopedemo(){
        cout<<"--entering scopedemo()--\n";
        book local("Operating systems");
        cout<<"--Leaving scopedemo()--\n";
    }

 int main(){
    cout<<"COPY CONSTRUCTOR\n\n";
    cout<<"Creating b1:\n";
    book b1("C++ Programming");
    cout<<"\nCreating b2:\n";
    book b2("Data Structures");
    cout<<"\nCalling scopedemo():\n";
    scopedemo();
    return 0;
 }