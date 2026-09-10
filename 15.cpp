#include <iostream>
using namespace std;
class box{
    int length,width;
    public:
    box(int length,int width){
        this->length=length;
        this->width=width;
    }
    void whoamI(){
        cout<<" object address = "<<this<<" | length = "<<this->length<<endl;
}
box & setlength(int l) { length = l; return *this; }
box & setwidth(int w)  { width = w; return *this; }
void show() { cout << "box" << length << " x " << width <<endl; }
};
int main(){
    box b1(10,5), b2(7,3);
    b1.whoamI ();
    b2.whoamI ();
    b1.setlength(100).setwidth(50).show();
}