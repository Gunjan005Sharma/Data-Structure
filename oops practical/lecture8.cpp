// write a cpp program for swap twon numbers by call by value

#include <iostream>
using namespace std;

class Swap
{
public:
    void swapNumbers(int a, int b)
    {
        int temp = a;
        a = b;
        b = temp;

        cout << "After swapping inside function:" << endl;
        cout << "a = " << a << endl;
        cout << "b = " << b << endl;
    }
};

int main()
{
    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "Before swapping:" << endl;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    Swap obj;
    obj.swapNumbers(a, b);

    cout << "After function call in main:" << endl;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    return 0;
}