#include <iostream>
using namespace std;

int main(){

    //declare pointer and initialise it
    //nullptr so that it doesnt point to a random memory address
    int* pPointer = nullptr;

    int integerVar = 5;

    //assign pointer to address of object
    pPointer = &integerVar;

    //output the value of integerVar
    cout << "Value of integerVar: " << integerVar << endl;

    //output the address of integerVar
    cout << "Address of integerVar: " << &integerVar << endl;

    //output the address assigned to the pointer
    cout << "pPointer: " << pPointer << endl;

    //output the address of pPointer
    cout << "Address of pPointer: "<< &pPointer << endl;

    return 0;
}