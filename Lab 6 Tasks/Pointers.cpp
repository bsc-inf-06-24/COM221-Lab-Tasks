#include <iostream>
using namespace std;

int main(){
    int firstValue;
    int secondValue;

    int *pPointer = nullptr;

    //assign pointer with the address of firstValue
    pPointer = &firstValue;
    *pPointer = 10; //Indirection

    //assign pointer with the address of the second value
    pPointer = &secondValue;
    *pPointer = 20; //Indirection

    cout << "First value is: " << firstValue << endl;
    cout << "Second value is: " << secondValue << endl;

    return 0;
}