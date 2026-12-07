/*
Name: Aazar Khan
Roll No : 26i-3197
Section D
 Question 2*/
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main() {
    int day, month, year;
    cout << "Enter date (DD MM YYYY): ";
    cin >> day >> month >> year;
	if (year < 1900 || year > 2100) {
    cout << "Error: Year must be between 1900 and 2100." << endl;
    return 0;}
    if(month < 1 || month > 12) {
    cout<< "Error: Month must be between 1 and 12."<< endl;
    return 0;}
    bool isLeap = (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
    int maxDays = 0;
    switch (month) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
    maxDays = 31;
    break;
	case 4: case 6: case 9: case 11:
            maxDays = 30;
      break;
        case 2:
         maxDays = isLeap ? 29 : 28;
    break;}
    if (day < 1 || day > maxDays) {
        if (month == 2 && day == 29 && !isLeap) {
    cout << "Error: Day 29 is invalid. This month has only 28 days (" << year << " is not a leap year)." <<endl;
        } else {cout << "Error: Day " << day << " is invalid for this month." << endl;}
        return 0;}
    cout<< "\n****************************************" << endl;
    cout<< "Numeric Format: "  << setfill('0') << setw(2) << day << "/"<< setw(2) << month << "/"<< year << endl;
    cout<< "ISO Format: "<< year<< "-"<< setw(2) << month << "-"<<setw(2)<< day<< endl;
    int q= day;
    int m= month;
    int adjustedYear = year;
    if (m < 3) {
        m += 12;
        adjustedYear -= 1;
    }
    int K = adjustedYear % 100;
    int J = adjustedYear / 100;
    int h = (q + (13 * (m + 1)) / 5 + K + K / 4 + J / 4 + 5 * J) % 7;
    string dayName = "";
    switch (h) {
        case 0: dayName = "Saturday"; break;
        case 1: dayName = "Sunday"; break;
        case 2: dayName = "Monday"; break;
        case 3: dayName = "Tuesday"; break;
        case 4: dayName = "Wednesday"; break;
        case 5: dayName = "Thursday"; break;
        case 6: dayName = "Friday"; break;}
    string monthName = "";
    switch (month) { case 1: monthName = "January"; break;
        case 2: monthName = "February"; break;
        case 3: monthName = "March"; break;
        case 4: monthName = "April"; break;
        case 5: monthName = "May"; break;
        case 6: monthName = "June"; break;
        case 7: monthName = "July"; break;
        case 8: monthName = "August"; break;
        case 9: monthName = "September"; break;
        case 10: monthName = "October"; break;
        case 11: monthName = "November"; break;
        case 12: monthName = "December"; break; }
    cout<<"Long Format: " << dayName << ", " << monthName << " " << day << ", " << year << endl;
    cout<<"Leap Year: " << (isLeap ? "Yes" : "No")<<endl;
    bool isWeekend = (h == 0 || h == 1);
    cout<< "Weekend: " << (isWeekend ? "Yes" : "No")<<endl;
    string quarter = "";
    if(month >= 1 && month <= 3) quarter = "Q1";
    else if(month >= 4 && month <= 6) quarter = "Q2";
    else if(month >= 7 && month <= 9) quarter = "Q3";
    else quarter = "Q4";
 string season = "";
    if(month == 12 || month == 1 || month == 2) season = "Winter";
    else if (month == 3 || month == 4) season = "Spring";
    else if (month >= 5 && month <= 9) season = "Summer";
    else season = "Autumn";
    cout<< "Quarter / Season: " << quarter << " / " << season << endl;
    int dayOfYear = day;
    int mPrev = month - 1;
    switch (mPrev) {
		case 12: dayOfYear += 31; 
        case 11:dayOfYear += 30; 
        case 10:dayOfYear += 31;  
        case 9:  dayOfYear += 30; 
        case 8:  dayOfYear += 31; 
        case 7:  dayOfYear += 31; 
        case 6:  dayOfYear += 30; 
        case 5:  dayOfYear += 31; 
        case 4:  dayOfYear += 30; 
        case 3:  dayOfYear += 31; 
        case 2:  dayOfYear += (isLeap ? 29 : 28); 
        case 1:  dayOfYear += 31; 
        case 0:break; }
    int totalDaysInYear = isLeap ? 366 : 365;
    int daysRemaining = totalDaysInYear - dayOfYear;
    double pctCompleted = (static_cast<double>(dayOfYear) / totalDaysInYear) * 100.0;
    cout<< "Day of Year: " << dayOfYear << " of " << totalDaysInYear << endl;
    cout<< "Days Remaining: " << daysRemaining << endl;
    cout<< fixed << setprecision(2);
    cout<< "Year Completed: " << pctCompleted << "%" <<endl;
    cout<< "****************************************" <<endl;
    return 0;
}
