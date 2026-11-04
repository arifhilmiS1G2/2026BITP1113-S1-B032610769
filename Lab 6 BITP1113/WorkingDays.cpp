#include <iostream>
using namespace std;

int getYear();
bool isLeap(int);
void computeWorkDays(bool, int);

int main()
{
	int year;
	bool status;
	year = getYear();
	status = isLeap(year);
	computeWorkDays(status, year);
	return 0;
}
int getYear()
{
	int year;
	cout << "Enter a year: ";
	cin >> year;
	return year;
}
bool isLeap(int year)
{
	bool status;
	if (year % 4 == 0)
		status = true;
	else
		status = false;
	return status;
}
void computeWorkDays(bool status, int year)
{
	int workDays = 0;
	if (status == true)
		workDays = 366 - 52 * 2;
	else
		workDays = 365 - 52 * 2;
	cout << "Working days for " << year << " is " << workDays << endl;
	return;
}