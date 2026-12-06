//Mike Tackett k0475835 Fall Semester 2026 12-6-26 12:58

#include <iostream>
#include <iomanip>
using namespace std;

float calcTime(int movies , float length);
float calcCost(int movies , float price);
void displayOutput(int movies , float time , float cost);


int main()
{
	int movies;
	float length;
	float price;
	
	cout << "@@@ Mike Tackett CP101 Practice Final 05 @@@" << endl << endl;
	cout << "Movie Marathon Planner" << endl << endl;
	do
	{
		cout << "How many movies? ";
		cin >> movies;
		
		if (movies <= 0)
		{
			cout << "      Not a valid number of movies" << endl;
		}
	}
	
	while (movies <= 0);
	
	do
	{
		cout << "Average movie length in hours? ";
		cin >> length;
		
		if (length <= 0)
		{
			cout << "      Not a valid movie length" << endl;
		}
	}
	
	while (length <= 0);
	
	do
	{
		cout << "What is the price per ticket? $ ";
		cin >> price;
		
		if (price <= 0)
		{
			cout << "      Tickets are not free" << endl;
		}
	}
	
	while (price <= 0);
	
	cout << endl;
	
	float time;
	float cost;
				
	time = calcTime(movies , length);
	cost = calcCost(movies, price);
	displayOutput(movies, time, cost);
	
	return 0;
}

float calcTime(int movies, float length)
{
	return movies * length;
}

float calcCost(int movies , float price)
{
	return movies * price;
}

void displayOutput(int movies , float time , float cost)
{
	if (movies == 1)
	{
		cout << "You will watch " << movies << " movie" << endl;
	}
	else
	{
		cout << "You will watch " << movies << " movies" << endl;
	}
	cout << "Total time is " << int(time) << " hrs and " << fixed << setprecision(2) << (time - int(time)) * 60 << " minutes" << endl;
	cout << "Total cost: $" << cost;
}
