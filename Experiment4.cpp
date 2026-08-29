
//auto based loop
#include <iostream>
using namespace std;
int main(){
    
    auto x=10;      
    cout<<x;
    return 0;
}

//Range-based loop(for traversing data)
#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> numbers;

    numbers = {1,2,3,4,5,6};

    for(int i=0; i<numbers.size(); i++){
        cout << numbers[i] << endl;
    }

    for(auto value : numbers){
        cout << value << endl;
    }
}



#include <iostream>
#include <vector>

using namespace std;

int main() {
    // Create a vector collection
    vector<int> numbers = {10, 20, 30, 40, 50};

    cout << "Elements of the collection are:" << endl;

    // Traverse using range-based for loop and auto
    for (auto num : numbers) {
        cout << num << " ";
    }

    cout << endl;

    return 0;
}

