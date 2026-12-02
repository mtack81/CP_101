//Mike Tackett CP101 Fall Semester 2026
#include <iostream>
#include <cstring>
#include <cctype> 
using namespace std;

int main()
{
    char password[64];
    int score;
	int digits;
	int punct;
	int spaces;
	int letters;
	int index;
	int lenscore;
	int digscore;
	int spacescore;
	int alphascore;
	int punscore;
		
    do
    {
        cout << "What is your password? ";
        cin.getline(password, 64);
        
        digits = 0;
        punct = 0;
        spaces = 0;
        letters = 0;
        
        for (index = 0; index < (int)strlen(password); index++)
        {
			if (isdigit(password[index]))
			{
				digits++;
			}
			
			else if (ispunct(password[index]))
			{
				punct++;
			}
			
			else if (isspace(password[index]))
			{
				spaces++;
			}
			
			else if (isalpha(password[index]))
			{
				letters++;
			}
		}
        
        if (strlen(password) < 8 || strlen(password) > 15)
        {
			lenscore = -5;
		}
		else
		{
			lenscore = strlen(password) - 8;
		}
		
		if (digits == 0)
		{
			digscore = -5;
		}
		else
		{
			digscore = digits;
		}
		
		if (punct == 0)
		{
			punscore = -5;
		}
		else
		{
			punscore = punct;
		}
		
		spacescore = spaces * -5;
		
		if (letters == 0)
		{
			alphascore = -5;
		}
		else
		{
			alphascore = 0;
		}
		
		if (lenscore < 0)
		{
			cout << "Under performing in the area of Length" << endl;
		}
		
		if (digscore < 0)
		{
			cout << "Under performing in the area of Digits" << endl;
		}
		
		if (punscore < 0)
		{
			cout << "Under performing in the area of Punctuation" << endl;
		}
		
		if (spacescore < 0)
		{
			cout << "Under performing in the area of White Space" << endl;
		}
		
		if (alphascore < 0)
		{
			cout << "Under performing in the area of Alphabetic Characters" << endl;
		}
		
		score = alphascore + spacescore + punscore + digscore + lenscore;
		cout << endl;
		cout << "Total password Score is " << score << endl;
		
		if (score < 4)
		{
			cout << "Not high enough try again !" << endl;
		}
    }
    while (score < 4);

    cout << "This password has passed !!" << endl;

    return 0;
}
