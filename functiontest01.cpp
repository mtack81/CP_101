#include <iostream>
using namespace std;

float calcArea(float length , float width);
void showArea(float area);

int main()
{
	float length;
	float width;
	float area;
	
	cout << "what is the length? ";
	cin >> length;
	cout << "what is the width? ";
	cin >> width;
	
	area = calcArea(length, width);
	showArea(area);
		
	return 0;
}

float calcArea(float length , float width)
{
	return length * width;
}

void showArea(float area)
{
	cout << "The area is " << area << " sqft";
}
