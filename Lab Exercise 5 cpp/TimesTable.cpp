#include <iostream>
using namespace std;
int main()
{
	int count, multiplicand, product;
	cout << "Set the maximum multiplier: ";
	cin >> count;
	cout << "Set the multiplicand: ";
	cin >> multiplicand;
	cout << "\n---------------\n";
	cout << multiplicand << " Times Table\n";
	cout << "---------------\n";
	for (int i = 1; i <= count; i++)
	{
		product = i * multiplicand;
		cout << i << " X " << multiplicand << " = " << product << endl;
	}
	return 0;
}