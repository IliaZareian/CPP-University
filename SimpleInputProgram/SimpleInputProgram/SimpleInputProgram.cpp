#include <iostream>
using namespace std;

int main()
{
    int input1;
    int input2;
    int input3;
    cout << "This is my first visual c++ program\n";

    cout << "Enter Your First Number:";
    cin >> input1;
    cout << "Enter Your Second Number:";
    cin >> input2;
    cout << "Enter Your Third Number:";
    cin >> input3;

    cout << "Sum of your entered numbers are: " << input2 + input1 + input3 << "\n";
    cout << "avrage of your entered numbers are: " << (input2 + input1 + input3) / 3.0 << "\n";

}