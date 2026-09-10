#include <iostream>
#include <memory>
#include <stdexcept>
using namespace std;

class res {
public:
    res() {
        cout << "Res acquired" << endl;
    }

    ~res() {
        cout << "Res released" << endl;
    }
};

void rawway() {
    res* r = new res();

    throw runtime_error("failure");

    delete r;
}

void smartway() {
    unique_ptr<res> r = make_unique<res>();

    throw runtime_error("failure");
}

int main() {
    cout << "rawway():" << endl;

    try {
        rawway();
    }
    catch (exception& e) {
        cout << "caught:" << e.what() << endl;
    }

    cout << "smartway():" << endl;

    try {
        smartway();
    }
    catch (exception& e) {
        cout << "caught:" << e.what() << endl;
    }
}