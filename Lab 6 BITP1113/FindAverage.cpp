#include <iostream>
using namespace std;

void showTitle();
int score();
int findAverage(int, int, int, int, int);
void showAverage(int);
void showGrade(int);


int main()
{
	int average, score1, score2, score3, score4, score5;
	cout << "Find average for 5 scores" << endl;
	showTitle();
	score1 = score();
	score2 = score();
	score3 = score();
	score4 = score();
	score5 = score();
	average = findAverage(score1, score2, score3, score4, score5);
	showAverage(average);
	showGrade(average);
	showTitle();
	return 0;
}
void showTitle()
{
	cout << "----------------------------" << endl;
	cout << "----------------------------" << endl;
}
int score()
{
	int s;
	cout << "Enter a score: ";
	cin >> s;
	while (s < 0 || s > 100)
	{
		cout << "!!! INVALID SCORE" << endl;
		cout << "Enter a score: ";
		cin >> s;
	}
	return s;
}
int findAverage(int a, int b, int c, int d, int e)
{
	int average;
	average = (a + b + c + d + e) / 5;
	return average;
}
void showAverage(int average)
{
	cout << "The average score is " << average << endl;
}
void showGrade(int average)
{
	char grade;
	if (average >= 80 && average <= 100)
	{
		grade = 'A';
	}
	else if (average >= 65 && average <= 79)
	{
		grade = 'B';
	}
	else if (average >= 50 && average <= 64)
	{
		grade = 'C';
	}
	else if (average >= 40 && average <= 49)
	{
		grade = 'D';
	}
	else
	{
		grade = 'F';
	}
	cout << "The average grade is " << grade << endl;
}