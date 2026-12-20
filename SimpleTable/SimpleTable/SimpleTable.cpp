#include <iostream>
using namespace std;

int main()
{
    char H = (char)205;
    char V = (char)186;

    // Top
    cout << (char)201;
    for (int j = 0; j < 10; j++) cout << H;
    cout << (char)203;
    for (int j = 0; j < 8; j++) cout << H;
    cout << (char)187 << '\n';

    // Rows
    for (int i = 32; i <= 256; i++)
    {
        cout << V << "code = ";

        if (i < 100) cout << ' ';
        cout << i << V << "char = ";

        if (i < 256)
            cout << (char)i;
        else
            cout << '-';

        cout << V << '\n';
    }

    // Bottom
    cout << (char)200;
    for (int j = 0; j < 10; j++) cout << H;
    cout << (char)202;
    for (int j = 0; j < 8; j++) cout << H;
    cout << (char)188 << '\n';

    return 0;
}