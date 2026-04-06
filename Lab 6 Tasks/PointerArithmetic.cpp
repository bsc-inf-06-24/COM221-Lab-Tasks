#include<iostream>
using namespace std;

int main(){
    //null pointer
    int * pPointer = nullptr;

    int numbersArray[3] = {10, 20, 30};

    //assign the address of the first element to the pointer
    pPointer = numbersArray;

    //output the address of the first element
    cout << "The address at pointer is: " << pPointer << endl;
    cout << "Address of numbersArray[0] is: " << numbersArray << endl;

    //output the value of the first element using the pointer and indirection
    cout << "The value at pointer is: " << *pPointer << endl;

    //This outputs the value of the second element
    cout << "Value at ++pPointer: " << *(++pPointer) << endl;

    //assign address of the first element to the pointer
    pPointer = numbersArray;

    //This outputs the value of the first element
    cout << "Value at pPointer++: " << *(pPointer++) << endl;

    return 0;
}