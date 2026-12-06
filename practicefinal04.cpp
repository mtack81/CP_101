//Mike Tackett Fall Semester 2026 k0475835 12-6-26 12:02

#include <iostream>
using namespace std;

int calcSlices(int guests , int slices);
int calcPizzas(int calcSlices, int slipp);
void displayOutput(int slices , int calcPizzas , float totalcost);

int main()
{
	int guests;
	int slices;
	float price;
	int slipp = 8;	
	cout << "=== Mike Tackett CP101 Practice Final 04 ===" << endl << endl;
	cout << "Pizza Party Planner" << endl << endl;
	cout << "How many guests are coming? ";
	cin >> guests;
	cout << "How many slices per guest? ";
	cin >> slices;
	cout << "What is the price per pizza? ";
	cin >> price;
	float totalcost;
	int totalslices;
	int pizzas;
	
	totalslices = calcSlices(guests, slices);
	pizzas = calcPizzas(int calcSlices , int slipp);
	displayOutput(totalslices, pizzas, totalcost);
	
	
	return 0;
}
int calcSlices(int guests , int slices)
{
	return guests * slices;
}
int calcPizzas(int calcSlices, slipp)
{ 
	return ceil(calcSlices / slipp);
}
void display(int totalslices, int pizzas, float totalcost)
{
	cout << "Total slices needed: " << totalslices << endl;
	cout << "Pizzas to order: " << pizzas << endl;
	cout << "Total cost $" << totalcost;
}
