#include "IntPower.h"
using namespace std;

int main()
{
    IntPower a(2, 3);
    IntPower b(3, 2);

    cout << "a:" << endl;
    cout << a << endl;

    cout << "b:" << endl;
    cout << b << endl;

    cout << "a++ :" << endl;
    cout << a++ << endl;

    cout << "a after a++ :" << endl;
    cout << a << endl;

    cout << "++a :" << endl;
    cout << ++a << endl;

    IntPower x;

    cout << "Input object:" << endl;
    cin >> x;

    cout << "Result power: " << x.power() << endl;

    IntPower arr[3];

    cout << endl << "Input array:" << endl;

    for (int i = 0; i < 3; i++)
        cin >> arr[i];

    cout << endl << "Array output:" << endl;

    for (int i = 0; i < 3; i++)
        cout << arr[i] << endl;

    return 0;
}

