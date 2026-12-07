//Mike Tackett k0475835 Fall Semester 2026 12-6-26 14:47

#include <iostream>
using namespace std;

float calcTip(float pretax , float tipper);
void addTax(float pretax , float .06);
void displayOutput();

int main()
{
	int people;
	float tipper;
	float pretax;
	
	cout << "%%% Mike Tackett  CP101 Practice Final 06 %%%" << endl << endl;
	cout << "Restaurant Bill Splitter" << endl << endl;
	do
	{
		cout << "What is the bill before tax? $ ";
		cin >> pretax;
		
		if (pretax <= 0)
		{
			cout << "     Not a valid bill" << endl;
		}
	}
	while (pretax <= 0);
	do
	{
		cout << "What percent tip? ";
		cin >> tipper;
		
		if (tipper < 0)
		{
			cout << "     Tip can not be negative" << endl;
		}
	}
	while (tipper < 0);
	do
	{
		cout << "How many people are splitting the bill? ";
		cin >> people;
		
		if (people < 0)
		{
			cout << "     Not a valid number of people" << endl;
		}
	}
	while (people < 0);
	
	float tip;
	float taxedbill;
	float total = taxedbill + tip;
	float share = total / people;
	
	tip = calcTip(pretax , tipper);
	taxedbill = addTax(pretax , .06);
	displayOutput(taxedbill , tip , total , share);
			
	return 0;
}

calcTip(float pretax , float tipper)
{
	return pretax * (tipper * .01);
}

void addTax(float pretax , .06)
{
	return pretax * .06;
}

void displayOutput(taxedbill , tip , total , share)
{
	cout << "Bill with tax: $" << taxedbill << endl;
	cout << "Tip: $" << tip << endl;
	cout << "Total: $" << total << endl;
	cout << "Each person pays: $" << share << endl;
}
