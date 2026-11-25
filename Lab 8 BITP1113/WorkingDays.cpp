#include <iostream>
using namespace std;

int getInput(int&);
bool isLeap(int year);
void computeWorkDays(bool, int, int);

int main()
{
	int year, holiday;
	bool status;
	year = getInput(holiday);
	status = isLeap(year);
	computeWorkDays(status, year, holiday);

	return 0;
}
int getInput(int& numberOfHolidays)
{
	int year;
	cout << "Enter year: ";
	cin >> year;
	cout << "Enter number of national holidays: ";
	cin >> numberOfHolidays;
	return year;
}
bool isLeap(int year)
{
	if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0)
		return true;
	else
		return false;
}
void computeWorkDays(bool status, int year, int holiday)
{
	cout << "Working days for " << year << " is ";
	if (status == true)
		cout << 366 - 52 * 2 - holiday;
	else
		cout << 365 - 52 * 2 - holiday;
	cout << endl;
	return;
}