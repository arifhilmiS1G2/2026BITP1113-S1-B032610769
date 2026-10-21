#include <iostream>
using namespace std;

int main()
{
	double length;
	cout << "Enter the rejected length (cm) : ";
	cin >> length;
	if (length > 0)
	{
		if (length <= 30)
			cout << "Approved to export." << endl;
		else if (length > 30 && length <= 50)
			cout << "Repair material." << endl;
		else if (length > 50 && length <= 70)
			cout << "Open selling." << endl;
		else
			cout << "Recycle to community." << endl;
	}
	else
		cout << "Invalid length." << endl;

	return 0;
}