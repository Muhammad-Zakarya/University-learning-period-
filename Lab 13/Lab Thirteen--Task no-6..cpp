#include <iostream>
using namespace std;

int main() {
    int num = 42;
    void *vptr = &num;   

    cout << "Value of integer using void pointer = " << *(int*)vptr << endl;

    return 0;
}
