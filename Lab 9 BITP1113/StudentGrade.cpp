#include <iostream>
using namespace std;

int main()
{
	int numStudent[5];
	char grade[5] = { 'A', 'B', 'C', 'D', 'E' };
	for (int i = 0; i < 5; i++)
	{
		cout << "Enter number of grade " << grade[i] << " students: ";
		cin >> numStudent[i];
	}
	cout << endl;
	cout << "-----GRAPH: NUMBER OF STUDENTS BASED ON GRADE-----" << endl;
	for (int i = 0; i < 5; i++)
	{
		cout << "Grade " << grade[i] << " | ";
		for (int j = 0; j < numStudent[i]; j++)
		{
			cout << "*" << " ";
		}
		cout << numStudent[i] << endl;
	}

	return 0;
}