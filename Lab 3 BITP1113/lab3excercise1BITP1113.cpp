#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
int main()
{
	string cakeType;
	int length, width, panArea, bigSlice;
	double smallPrice, bigPrice;
	cout << "Enter cake type : ";
	getline(cin, cakeType);
	cout << "Enter length of pan : ";
	cin >> length;
	cout << "Enter width of pan : ";
	cin >> width;
	panArea = length * width;
	bigSlice = panArea / 4;
	smallPrice = panArea * 0.5;
	bigPrice = bigSlice * 0.9;
	cout << "A " << length << " X " << width << " pan can hold ";
	cout << panArea << " small " << cakeType;
	cout << " or " << bigSlice << " large " << cakeType << endl;
	cout << "The price of a small " << cakeType << " is RM " << smallPrice;
	cout << "\nThe price for a pan of big " << cakeType << " is RM " << bigPrice << endl;
	return 0;
}
