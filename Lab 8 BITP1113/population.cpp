#include <iostream>
using namespace std;

void getInput(int&, int&, int&, int&);
void populationSize(int&, int&, int&, int&);

int main()
{
	int population = 0, birth = 0, death = 0, years = 0;
	getInput(population, birth, death, years);
	populationSize(population, birth, death, years);

	return 0;
}
void getInput(int& population, int& birth, int& death, int& years)
{
	cout << "Enter size of a population (Minimum 2): ";
	cin >> population;
	do {
		if (population < 2)
		{
			cout << "Invalid Population." << endl;
			cout << "Enter size of a population (Minimum 2): ";
			cin >> population;
		}
	} while (population < 2);
	cout << "Enter approximate number of births (Annually): ";
	cin >> birth;
	cout << "Enter approximate number of deaths (Annually): ";
	cin >> death;
	cout << "Enter number of projected years (Minimum 1): ";
	cin >> years;
	do {
		if (years < 1)
		{
			cout << "Invalid Year." << endl;
			cout << "Enter number of projected years (Minimum 1): ";
			cin >> years;
		}
	} while (years < 1);
}
void populationSize(int& population, int& birth, int& death, int& years)
{
	double currentPopulation = static_cast<double>(population);
	for (int i = 1; i <= years; i++)
	{
		double birthRate = static_cast<double>(birth) / currentPopulation;
		double deathRate = static_cast<double>(death) / currentPopulation;
		currentPopulation = currentPopulation * (1 + birthRate) * (1 - deathRate);
		cout << "Projected population for Year " << i << " is " << currentPopulation << endl;
	}
}