#include <iostream>
#include <string>
using namespace std;

int main() {
    // variable declaration
    string firstName, lastName, streetAddress, city, zipCode;

    // Prompt user for input
    cout << "Please enter the following information for a fictional person:" << endl;
    cout << "First Name: ";
    cin >> firstName;
    cout << "Last Name: ";
    cin >> lastName;
    cout << "Street Address: ";
    cin.ignore(); // ignore any newline characters left in the input stream
    getline(cin, streetAddress);
    cout << "City: ";
    getline(cin, city);
    cout << "Zip Code: ";
    cin >> zipCode;

    // Print out information
    cout << "First Name: " << firstName << endl;
    cout << "Last Name: " << lastName << endl;
    cout << "Street Address: " << streetAddress << endl;
    cout << "City: " << city << endl;
    cout << "Zip Code: " << zipCode << endl;

    return 0;
}
