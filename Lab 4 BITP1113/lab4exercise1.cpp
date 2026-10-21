#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() 
{
    string cakeType;
	int length, width, panArea = 0, bigSlice = 0, bigLength = 0, bigWidth = 0;
    double smallPrice = 0.00, bigPrice = 0.00;

    cout << "Enter cake type: ";
    getline(cin, cakeType);
    cout << "Enter length of pan (in inches): ";
    cin >> length;
    cout << "Enter width of pan (in inches): ";
    cin >> width;

    if (length < 1 || width < 1) 
    {
        cout << "\nInvalid input\n";
    }
    else 
    {
        if (length < 2 || width < 2) 
        {
            panArea = length * width;
            bigSlice = 0;
            smallPrice = panArea * 0.5;
            bigPrice = 0;
        }
        else 
        {
            panArea = length * width;
            smallPrice = panArea * 0.5;

            if (length % 2 == 1)
                bigLength = length - 1;
            else
                bigLength = length;

            if (width % 2 == 1)
                bigWidth = width - 1;
            else
                bigWidth = width;

            bigSlice = bigLength * bigWidth / 4;
            bigPrice = bigSlice * 0.9;
        }

        cout << fixed << setprecision(2);
        cout << "\n------------------------------------------------\n";
        cout << "                    Summary\n";
        cout << "        Cake Type : " << cakeType << endl;
        cout << "        Pan Dimension : " << length << " X " << width << endl;
        cout << "------------------------------------------------\n";
        cout << left << setw(25) << "Small Slice" << right << setw(5) << panArea << "      RM " << smallPrice << endl;
        cout << left << setw(25) << "Big Slice" << right << setw(5) << bigSlice << "      RM " << bigPrice << endl;
    }

    return 0;
}