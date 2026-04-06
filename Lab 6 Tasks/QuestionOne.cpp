/*
Task: A C++ program that
    - Dynamically allocates an integer
    - Dynaically allocates a string
    - Through user input with prompts for the user:
        - Assigns a value to the dynamically allocated integer
        - Assigns a value to the dynamically allocated string
    - Outputs onto the console:
        - The value of the dynamically allocated integer
        - The value of the dynamically allocated string
*/ 

#include <iostream>
#include <string>

using namespace std;

int main() {
    // Dynamically allocate integer and string
    int* dynamicInt = new int;
    string* dynamicString = new string;

    //Prompt user for inpt
    cout << "Enter an integer value: ";
    cin >> *dynamicInt;
    cin.ignore();

    // Prompt user forstring
    cout << "Enter a string value: ";
    getline(cin, *dynamicString);

    cout << "\nResults" << endl;
    cout << "The value of the dynamically allocated integer is: " << *dynamicInt << endl;
    cout << "The value of the dynamically allocated string is: " << *dynamicString << endl;

    // Free dynamically allocated memory
    delete dynamicInt;
    delete dynamicString;

    return 0;
}