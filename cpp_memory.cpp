// C++: Manual new/delete vs. automatic cleanup with smart pointers

#include <iostream>
#include <memory>
using namespace std;

int main() {
    int* raw = new int[5];    // manual allocation
    for (int i = 0; i < 5; ++i) raw[i] = i + 1;
    cout << "raw[0] = " << raw[0] << endl;
    delete[] raw;           // must free manually

    auto sp = make_unique<int[]>(5); //RAII smart pointer
    for (int i = 0; i < 5; ++i) sp[i] = (i + 1) * 10;
    cout << "sp[0] = " << sp[0] << endl;  // auto freed at scope end
}
