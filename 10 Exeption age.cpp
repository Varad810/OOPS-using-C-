#include <iostream>
using namespace std;

int main()
{
    int age;

    cout << "Enter your age: ";
    cin >> age;

    try
    {
        if (age < 0)
        {
            throw age;
        }

        cout << "Your Age = " << age << endl;
    }
    catch (int x)
    {
        cout << "Exception caught!" << endl;
        cout << "Age cannot be negative." << endl;
    }

    cout << "Program continues..." << endl;

    return 0;
}

