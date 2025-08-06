#include <iostream>
#include <conio.h>
using namespace std;

int main() {
    char ch;
    string password = "";

    cout << "Enter password: ";
    while ((ch = _getch()) != 13) { // Enter key
        password += ch;
        cout << '*';
    }

    cout << "\nPassword entered: " << password << endl;
    return 0;
}
