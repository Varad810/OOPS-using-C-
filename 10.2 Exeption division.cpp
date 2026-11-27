#include <iostream>
using namespace std;

int main()
{
    int a, b;

    cout << "Enter 1st numbers: ";
    cin >> a;
	
	cout << "Enter 2nd numbers: ";
    cin >> b;
	

    try
    {
        if (b == 0)
        {
            throw b;
        }

        cout << "Division = " << a / b << endl;
    }
    catch (int x)
    {
        cout << "Error: Division by zero is not allowed." << endl;
    }
    
    cout << "Program continues..." << endl;

    return 0;
}

