//Michael Tackett CP 101 Fall Semester 2026 K0475835
//Lab 8.2

#include <iostream>
#include <string>
#include <cctype>
#include <iomanip>
using namespace std;

int main()
{
    string visitorname;
    string homename;
    int inning = 1;
    int outs = 0;
    int balls = 0;
    int strikes = 0;
    int runs = 0;
    int visitorkicker = 1;
    int homekicker = 1;
    int visitortotal = 0;
    int hometotal = 0;
    int visitorscore[6] = {0};
    int homescore[6] = {0};
    int count =1;
    int kicker;
    char toss;
    char kickingteam;
    char half;
    char code = ' ';
    char again = 'Y';
        
    cout << "Kickball Tourney Bruin Da Bear's 2026" << endl;
    cout << "Scoreboard/Umpire's Assistant At Your Service" << endl;
    cout << endl;
    
    do
    {
        //resets the totals for new game
        inning = 1;
        hometotal = 0;
        visitortotal = 0;
        homekicker = 1;
        visitorkicker = 1;
        
        for (int i = 0; i < 6; i++)
        {
            homescore[i] = 0;
            visitorscore[i] = 0;
        }
          
        cout << "What is the mascot name for the Visiting Team? ";
        getline(cin, visitorname);
        
        cout << "What is the mascot name for the Home Team? ";
        getline(cin, homename);
               
        cout << "Who won the toss (H/V)? ";
        cin >> toss;
        toss = toupper(toss);
        
        if (toss != 'H' && toss != 'V')
        {
            toss = 'H';
        }
          
        kickingteam = toss;
        half = 'T';
        
        cout << "  The Item Codes are as follows:" << endl;
        cout << "Code Description   Code  Description    Code Description" << endl;
        cout << " S     Strike       K      Kick          B     Ball" << endl;
        cout << " O     Out          F      Foul Ball     R     Run in" << endl;
        cout << "                    G      Game Canceled" << endl;
    
        while (inning <= 6 && code != 'G')
        {
            outs = 0;
            balls = 0;
            strikes = 0;
            runs = 0;
            count = 1;
                
            if (kickingteam == 'H')
            {
                cout << "****** Home Team {" << homename << "} now up to Kick. Visitor Team {" << visitorname << "} in the field ******" << endl;
            }
            
            else
            {
                cout << "****** Visitor Team {" << visitorname << "} now up to Kick. Home Team {" << homename << "} in the field ******" << endl; 
            }
            
            cout << "Beginning of the ";
            
            if (half == 'T')
            {
                cout << "top";
            }
            
            else
            {
                cout << "bottom";
            }
            cout << " of inning # " << inning << endl << endl;
            // sets the kicker to start where team left off
            if (kickingteam == 'H')
            {
                kicker = homekicker;
            }
            
            else
            {
                kicker = visitorkicker;
            }
            
            while (outs < 3 && code != 'G')
            {
                cout << "Inning Status   Kicker  # " << kicker; 
                
                cout << " Balls-" << balls << " Strikes-" << strikes << " Outs-" << outs << " Runs-" << runs << endl;
            
                do
                {
                    
                    
                    cout << kicker;
                    
                    if (kicker == 1)
                    {
                        cout << "st";
                    }
                    
                    else if (kicker == 2)
                    {
                        cout << "nd";
                    }
                    
                    else if (kicker == 3)
                    {
                        cout << "rd";
                    }
                    
                    else
                    {
                        cout << "th";
                    }
                    
                    cout << " Kicker (Count of " << count << "): ";
                    cin >> code;
                    code = toupper(code);
                
                    if (code != 'S' && code != 'K' && code != 'B' && code != 'O' && code != 'F' && code != 'R' && code != 'G')
                    {
                        cout << "          Not a valid code" << endl;
                    }
                }
                while (code != 'S' && code != 'K' && code != 'B' && code != 'O' && code != 'F' && code != 'R' && code != 'G');
                   
                if (code == 'B')
                {
                    balls++;
                    count++;
                }
                
                if (code == 'S')
                {
                    strikes++;
                    count++;
                }
                
                
                if (code == 'F')
                {
                    if (strikes < 2)
                    {
                        strikes++;
                    }
                    count++;
                }
                
                if (code == 'K')
                {
                    balls = 0;
                    strikes = 0;
                    count = 1;
                    
                    kicker++;
        
                    if (kicker > 9)
                    {
                        kicker = 1;
                    } 
                }
                
                if (code == 'O')
                {
                    outs++;
                }
                
                
                if (code == 'R')
                {
                    runs++;
                }
                
                    
                if (strikes == 3)
                {
                    outs++;
                    balls = 0;
                    strikes = 0;
                    count = 1;
                    
                    kicker++;
        
                    if (kicker > 9)
                    {
                        kicker = 1;
                    }
                }
                if (balls == 4)
                {
                    balls = 0;
                    strikes = 0;
                    count = 1;
                    
                    kicker++;
        
                    if (kicker > 9)
                    {
                        kicker = 1;
                    }
                }
            }
            // saves team kicker
            if (kickingteam == 'H')
            {
                homekicker = kicker;
                homescore[inning - 1] = runs;
                hometotal = hometotal + runs;
            }
            
            else
            {
                visitorkicker = kicker;
                visitorscore[inning -1] = runs;
                visitortotal = visitortotal + runs;
            }
            
            if (code != 'G')
            {
                cout << endl << "Half Inning over" << endl;
                
                cout << setw(13) << left << "Home Team";
            
                for (int i = 0; i < 6; i++)
                {
                    cout << setw(3) << right << homescore[i];
                }
            
                cout << " total " << hometotal << endl;
                cout << homename << endl;
                
                cout << setw(13) << left << "Visitor Team";
            
                for (int i = 0; i < 6; i++)
                {
                    cout << setw(3) << right << visitorscore[i];
                }
            
                cout << " total " << visitortotal << endl;
                cout << visitorname << endl;
                
                cout << endl;
            }
                
            if (kickingteam == 'H')
            {
                kickingteam = 'V';
            }
            else
            {
                kickingteam = 'H';
            }
    
            if (half == 'T')
            {
                half = 'B';
            }
            else
            {
                half = 'T';
                inning++;
            }
            // bottom of 6th skip
            if (inning == 6 && half == 'B')
            {
                if (kickingteam == 'H' && hometotal > visitortotal)
                {
                    inning = 7;
                }
                if (kickingteam == 'V' && visitortotal > hometotal)
                {
                    inning = 7;
                }
            }
        }
        if (code !='G')
        {
            if (hometotal > visitortotal)
            {
                cout << "Home Team {" << homename << "} Wins!" << endl;
            }
            else if (visitortotal > hometotal)
            {
                cout << "Visitor Team {" << visitorname << "} Wins!" << endl;
            }
            else
            {
                cout << "Tie Game" << endl;
            }
        }
        
        if (code != 'G')
        {
            cout << " Another game (Y/N)? ";
            cin >> again;
            again = toupper(again);
            cin.ignore(); // throws out the leftover enter for getline
        }
    }
    
    while ( again != 'N' && code != 'G');
    
    return 0;
}
