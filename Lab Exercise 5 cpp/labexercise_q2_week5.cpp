#include <iostream>
using namespace std;

int main()
{
	char letter;
	int row, col;
	do
	{
		cout << "Enter your favourite letter: ";
		cin >> letter;
		cout << "Enter the row number (0 to exit): ";
		cin >> row;
		if (row == 0)
		{
			cout << "Program terminated";
			break;
		}
		cout << "Enter the column number (column >= row): ";
		cin >> col;
		while (col < row)
		{
			cout << "Enter the column number (column >= row): ";
			cin >> col;
		}
		for (int i = 0; i < row; i++)
		{
			for (int j = 0; j < (col - i); j++)
				cout << letter;
			cout << endl;
		}
		cout << endl;
	} while (row != 0);

	return 0;
}