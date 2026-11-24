// Mike Tackett CP101 Fall Semester 2026

#include <iostream>
using namespace std;

void displayHex(int pval);

int main()
{
    int val;
    cout << "Please enter the decimal number : ";
    cin >> val;
    cout << "The decimal number " << val << " is ";
    displayHex(val);
    cout << " in hexadecimal" << endl;
  
    return 0;
}

void displayHex(int pval)
{
    int idiv, irmdr;
    irmdr = pval % 16;
    idiv = pval / 16;
    if (idiv > 0) displayHex(idiv); // base case clear ending point
    
    if (irmdr < 10)
    {
        cout << irmdr;
    }
    else if (irmdr == 10)
    {
        cout << 'A';
    }
    else if (irmdr == 11)
    {
        cout << 'B';
    }
    else if (irmdr == 12)
    {
        cout << 'C';
    }
    else if (irmdr == 13)
    {
        cout << 'D';
    }
    else if (irmdr == 14)
    {
        cout << 'E';
    }
    else
    {
        cout << 'F';
    }
    
    return;
}
