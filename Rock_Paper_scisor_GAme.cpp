// Name: Aazar Khan
// Student ID: 26i3197
// Section: D
// Assignment: Programming Fundamentals - Assignment 2, Question 5: Rock Paper Scissors Lizard Spock Betting Game

#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <cmath>
#include <string>
using namespace std;

int main()
{
    srand(time(0)); // seed random generator exactly once

    int wallet = 1000;
    int bet, user;

    cout << "Wallet: Rs. " << wallet << endl;
    cout << "Enter your bet (100-1000, multiple of 50): ";
    cin >> bet;
    if (cin.fail() || bet < 100 || bet > 1000 || bet % 50 != 0)
    {
        cout << "Error: Invalid bet." << endl;
        return 0;
    }

    cout << "1. Rock 2. Paper 3. Scissors 4. Lizard 5. Spock" << endl;
    cout << "Your move: ";
    cin >> user;
    if (cin.fail() || user < 1 || user > 5)
    {
        cout << "Error: Invalid move." << endl;
        return 0;
    }

    int comp = rand() % 5 + 1; // computer move 1 to 5

    // Move names (if / else-if only, no switch)
    string compName;
    if (comp == 1)      compName = "Rock";
    else if (comp == 2) compName = "Paper";
    else if (comp == 3) compName = "Scissors";
    else if (comp == 4) compName = "Lizard";
    else                compName = "Spock";
    string userName;
    if (user == 1)      userName = "Rock";
    else if (user == 2) userName = "Paper";
    else if (user == 3) userName = "Scissors";
    else if (user == 4) userName = "Lizard";
    else                userName = "Spock";

    cout << "Computer chose: " << compName << endl;

    // ---- Decide the winner using the ten rules ----
    // 1 Rock, 2 Paper, 3 Scissors, 4 Lizard, 5 Spock
    int result;       // 0 = tie, 1 = win, 2 = lose
    string rule;
    bool userWins = false;

    if (user == comp)
    {
        result = 0;
    }
    else
    {
        result = 2;
        if ((user == 3 && comp == 2) || (user == 2 && comp == 3))
        {
            rule = "Scissors cuts Paper";
            userWins = (user == 3);
        }
        else if ((user == 2 && comp == 1) || (user == 1 && comp == 2))
        {
            rule = "Paper covers Rock";
            userWins = (user == 2);
        }
        else if ((user == 1 && comp == 4) || (user == 4 && comp == 1))
        {
            rule = "Rock crushes Lizard";
            userWins = (user == 1);
        }
        else if ((user == 4 && comp == 5) || (user == 5 && comp == 4))
        {
            rule = "Lizard poisons Spock";
            userWins = (user == 4);
        }
        else if ((user == 5 && comp == 3) || (user == 3 && comp == 5))
        {
            rule = "Spock smashes Scissors";
            userWins = (user == 5);
        }
        else if ((user == 3 && comp == 4) || (user == 4 && comp == 3))
        {
            rule = "Scissors decapitates Lizard";
            userWins = (user == 3);
        }
        else if ((user == 4 && comp == 2) || (user == 2 && comp == 4))
        {
            rule = "Lizard eats Paper";
            userWins = (user == 4);
        }
        else if ((user == 2 && comp == 5) || (user == 5 && comp == 2))
        {
            rule = "Paper disproves Spock";
            userWins = (user == 2);
        }
        else if ((user == 5 && comp == 1) || (user == 1 && comp == 5))
        {
            rule = "Spock vaporizes Rock";
            userWins = (user == 5);
        }
        else
        {
            rule = "Rock crushes Scissors";
            userWins = (user == 1);
        }
        if (userWins)
            result = 1;
    }

    // ---- Money ----
    int net;
    if (result == 1)
    {
        cout << rule << ". YOU WIN!" << endl;
        int r = rand() % 4;
        double multiplier;
        if (r == 0)      multiplier = 1.5;
        else if (r == 1) multiplier = 2.0;
        else if (r == 2) multiplier = 2.5;
        else             multiplier = 3.0;
        cout << "Lucky multiplier: x" << fixed << setprecision(1) << multiplier << endl;
        int payout = static_cast<int>(floor(bet * multiplier));
        net = payout - bet;
    }
    else if (result == 2)
    {
        cout << rule << ". YOU LOSE!" << endl;
        net = -bet;
    }
    else
    {
        cout << "Both chose " << userName << ". IT'S A TIE! (10% house fee charged)" << endl;
        net = -static_cast<int>(floor(bet / 10.0));
    }

    int closing = wallet + net;
    double percent = fabs(static_cast<double>(net)) / wallet * 100;

    string moneyTag, pctTag;
    if (net >= 0)
    {
        moneyTag = "(Profit)";
        pctTag = "(Gain)";
    }
    else
    {
        moneyTag = "(Loss)";
        pctTag = "(Loss)";
    }

    // ---- Summary ----
    cout << setfill('~') << setw(42) << "" << setfill(' ') << endl;
    cout << left << setw(20) << "Opening Balance" << "Rs. " << wallet << endl;
    cout << left << setw(20) << "Bet Placed" << "Rs. " << bet << endl;
    cout << left << setw(20) << "Net Change" << "Rs. " << abs(net) << " " << moneyTag << endl;
    cout << left << setw(20) << "Closing Balance" << "Rs. " << closing << endl;
    cout << left << setw(20) << "Change (%)" << fixed << setprecision(1) << percent << " " << pctTag << endl;
    cout << setfill('~') << setw(42) << "" << setfill(' ') << endl;
    return 0;
}
