#include <iostream>
using namespace std;

int main(){
    int numberOfElements = 0;
    int* dynamicArray = nullptr;

    cout << "How may numbers would you like to type? ";
    cin >> numberOfElements;

    dynamicArray = new int[numberOfElements];

    if (dynamicArray == nullptr){
        cout << "Error: the memory could not be allocated";
    }
    else {
        for(int i = 0; i < numberOfElements; i++){
            cout << "Enter a number: ";
            cin >> dynamicArray[i];
        }

        cout << "You have entered: ";
        for(int i = 0; i < numberOfElements; i++){
            cout << dynamicArray[i] << ", ";
        }
        delete[] dynamicArray; //deallocate the memory
    }

    return 0;

}