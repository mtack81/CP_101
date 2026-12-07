//Mike Tackett

#include <iostream>
using namespace std;

float calcSubtotal(float price , int items);
float applyCoupon(float subtotal , float peroff);
void displayOutput(int items , float total);

int main()
{
	cout << "&&& Mike Tackett  CP101 Practice Final 07 &&&" << endl << endl;
	cout << "Grocery Coupon Calculator" << endl << endl;
	
	float price;
	int items;
	float peroff;
	float subtotal;
		
	do
	{
		cout << "What is the price of the item? $ ";
		cin >> price;
		
		if (price <= 0)
		{
			cout << "      Not a valid price" << endl;
		}
	}
	while (price <= 0);
	
	do 
	{
		cout << "How many are you buying? ";
		cin >> items;
		
		if (items <= 0)
		{
			cout << "      Not a valid quantity" << endl;
		}
	}
	while (items <= 0);
	
	do
	{
		cout << "What percent off is the coupon? ";
		cin >> peroff;
		
		if (peroff < 0)
		{
			cout << "      Coupon can not be negative" << endl;
		}
	}
	while (peroff < 0);
	
	cout << endl << endl;
	
	subtotal = calcSubtotal(price , items);
	discount = applyCoupon(subtotal , peroff);
	displayOutput(items, total);
	float discount;
	float total = subtotal - (items * discount);
	
	return 0;
	
}

float calcSubtotal(float price , int items)
{
	return price * items;
}

float applyCoupon(float subtotal , float peroff)
{
	return subtotal - (peroff / 100);
}

void displayOutput(int items , float total)
{
	cout << "Items bought: " << items << endl;
	cout << "Total after coupon: $" << total << endl;
}
