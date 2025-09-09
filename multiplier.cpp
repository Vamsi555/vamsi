#include <iostream>
#include <functional>
using namespace std;

// Function that returns a multiplier lambda (closure)
function<int(int)> makeMultiplier(int factor) {
    return [factor](int x) {
        return x * factor;  
    };
}

int main() {
    // Creating two multiplier functions
    auto doubleFunc = makeMultiplier(2);  // Multiplies input by 2
    auto tripleFunc = makeMultiplier(3);  // Multiplies input by 3

    // Normal integer multiplication
    cout << "Double 5: " << doubleFunc(5) << endl;   
    cout << "Triple 5: " << tripleFunc(5) << endl;  
    return 0;
}
