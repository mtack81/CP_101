//Mike Tackett k0475835 Fall Semester 12-5-26 16:34

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

float getheight();
float getlength();
float calcArea(float height, float length);
void displayOutput(float height, float length, float area);

int main()
{
	float length;
	float height;
	float area;
		
	height = getheight();
	length = getlength();
	area = calcArea (height , length);
		
	return 0;
}

float getheight()
{
	float height;
	{
		cout << "What is the Height of the fence(in feet)? ";
		cin >> height;
	}
	return height;
}
float getlength()
{
	float length;
	{
		cout << "What is the Length of the fence(in feet)? ";
		cin >> length;
	}
	return height;
}

float calcArea(float height, float length)
{
	return (height * length);
}	

void displayOutput(float height, float length, float area)
{
	cout << fixed << setprecision(3);
	cout << "The fence area to be stained is " << area << " sqft" << endl;
	cout << "You will need to purchase " << ceil(area / 150) << "gallons at a cost of $" << ceil(area / 150) * 32.48 << endl;
	
