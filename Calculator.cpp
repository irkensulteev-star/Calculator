#include <iostream>

using namespace std;

int a;
int b;
int c;
char operation;

int main()
{
    cout << "Calculator Console Application" << endl << endl;
    while (true)
    {
        cout << "Enter the number" << endl;
        cin >> a;
        cout << "Enter the 2 number" << endl;
        cin >> b;
        cout << "Enter the symbol" << endl;
        cin >> operation;
        if(operation == '+')
        {
            cout << "Result: " << a + b << endl;
        } else if (operation == '-')
        {
            cout << "Result: " << a - b << endl;
        } else if (operation == '*')
        {
            cout << "Result: " << a * b << endl;
        } else if (operation == '/')
        {
            if (b != 0) {
                cout << "Result: " << a / b << endl;
        }  else {
                cout << "Error: Division by zero!" << endl;
            }
        }
        else
        {
            cout << "Error: Unknown symbol!" << endl;
        }
        cout << "------------------------------" << endl << endl;
    }
    
    return 0;
}