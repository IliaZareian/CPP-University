#include <iostream>

using namespace std;
int main()
{
	long float x;
	long long int counter = 0;
	long float sum = 0.0;
	char answer;
	do
	{
		cout << "Enter int number:";
		cin >> x;
		sum += x;
		counter++;
		cout << "Do you want to enter another number? (y/n):";
		cin >> answer;
	} while (answer == 'y' || answer == 'Y');

	cout << "Sum of Your Enterd Numbers Are:" << sum << '\n';
	cout << "You Enterd " << counter << " Numbers" << '\n';
	cout << "Avrage of Your Enterd Numbers Are:" << sum / counter;

	return 0;
}