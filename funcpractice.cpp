#include <iostream>
using namespace std;

float calcPay(float hours , float rate);
void showPay(float pay);

int main()
{
	float pay;
	float hours;
	float rate;
	
	cout << "how many hours worked? ";
	cin >> hours;
	cout << "what is pay rate? ";
	cin >> rate;
	
	pay = calcPay(hours , rate);
	showPay(pay);
	
	return 0;
}
float calcPay(float hours , float rate)
{
	return hours * rate;
}
void showPay(float pay)
{ 
	cout << "Your pay is $" << pay;
}
