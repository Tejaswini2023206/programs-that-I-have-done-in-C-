#include <iostream>
using namespace std;

namespace LibraryA {
    void print() {
        cout << "Hello from Library A" << endl;
    }
}

namespace LibraryB {
    void print() {
        cout << "Hello from Library B" << endl;
    }
}

int main() {
    LibraryA::print(); // Access function from LibraryA
    LibraryB::print(); // Access function from LibraryB
    return 0;
}
