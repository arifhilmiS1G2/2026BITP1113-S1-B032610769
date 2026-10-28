#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
	int number1, number2, userAnswer, actualAnswer;
	char choice;
	do {
		srand(time(0));
		number1 = rand() % 10 + 1;
		number2 = rand() % 10 + 1;
		int i;
		for (i = 1; i <= 2; i++)
		{
			cout << "What is the answer of " << number1 << " X " << number2 << "? : ";
			cin >> userAnswer;
			actualAnswer = number1 * number2;
			if (userAnswer == actualAnswer)
			{
				cout << "Congratulation" << endl;
				break;
			}
			else
				cout << "That is not the answer. " << endl;
			if (i == 2)
				cout << "The correct answer is " << actualAnswer << endl;
		}
		cout << "Do you want to continue? (Y/N): ";
		cin >> choice;
		cout << endl;
	} while (choice == 'Y');

	return 0;
}