#include <iostream>
#include <cmath>
using namespace std;

int calcCrates(int pumpkins , float capacity);
void showCrates(int crates);

int main()
{
	int pumpkins;
	float capacity;
	enum crateSize {SMALL , LARGE};
	int choice;
	int crates;
	
	do
	{
		cout << "How many pumpkins? ";
		cin >> pumpkins;
		
		if (pumpkins < 0)
		{
			cout << "Answer cannot be negative, making answer positive" << endl;
			pumpkins = pumpkins * -1;
		}
	}
	while (pumpkins < 0);
	
	cout << "What is the crate size(0=small 1=large)? ";
	cin >> choice;
	
	if (choice == SMALL)
	{
		capacity = 25.0;
	}
	
	else
	{
		capacity = 50.0;
	}
	
	crates = calcCrates(pumpkins , capacity);
	showCrates(crates);
	
	return 0;
	
}

int calcCrates(int pumpkins , float capacity)
{
	return ceil(pumpkins / capacity);
}

void showCrates(int crates)
{
	cout << "you will need " << crates << " crates";
}
