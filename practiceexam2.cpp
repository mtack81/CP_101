//Mike Tackett k0475835 Fall Semester 2026 12-6-26 09:53

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;


float calcGallons();
float calcStops();
void displayOutput(calcGallons);

int main()
{
	float MPG;
	float miles;
	float price;
	
	cout << "*** Michael Tackett CP101 Practice Final 02 ***" << endl << endl;
	cout << "Road Trip Gas Planner" << endl << endl;
	cout << "How many miles is the trip? ";
	cin >> miles;
	cout << "What is the vehicle MPG? ";
	cin >> MPG;
	cout << "What is the price per gallon? ";
	cin >> price;
	
	return 0;
	
}

float calcGallons(float miles , float MPG)
{
	return ( miles / MPG );
}

void displayOutput
{
	cout << "The Trip will use " << calcGallons << " gallons of gas at a cost of $" << calcGallons * price << endl;
	cout << "You will need " << ceil(miles / MPG) <<" fill ups" << endl;
	cout << "Driving time is " << " hrs and " << " minutes" << endl;
	cout << miles / 62.5;
}
