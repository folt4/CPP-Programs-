/**
 * Name: Aazar Khan
 * Student ID: 26i-3197
 * Assignment: Assignment 2 - Question 3
 */

#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    long rollNo;
    cout << "Enter Roll Number: ";
    cin >> rollNo;
    int cr1, obt1, tot1;
    int cr2, obt2, tot2;
    int cr3, obt3, tot3;
    cout << "Course 1 Credit Hours, Obtained, Total: ";
    cin >> cr1 >> obt1 >> tot1;
    cout << "Course 2 Credit Hours, Obtained, Total: ";
    cin >> cr2 >> obt2 >> tot2;
    cout << "Course 3 Credit Hours, Obtained, Total: ";
    cin >> cr3 >> obt3 >> tot3;
    if (cr1 < 1 || cr1 > 4 || cr2 < 1 || cr2 > 4 || cr3 < 1 || cr3 > 4 ||
        tot1 <= 0 || tot2 <= 0 || tot3 <= 0 ||
        obt1 < 0 || obt1 > tot1 || obt2 < 0 || obt2 > tot2 || obt3 < 0 || obt3 > tot3) {
        cout << "Error: Invalid credit hours or marks entered." << endl;
        return 0;
    }
    double pct1 = (static_cast<double>(obt1) / tot1) * 100.0;
    int roundPct1 = static_cast<int>(pct1 + 0.5);
    string grade1;
    double gp1;
    if (roundPct1 >= 90) { grade1 = "A+"; gp1 = 4.00; }
    else if (roundPct1 >= 86) { grade1 = "A"; gp1 = 4.00; }
    else if (roundPct1 >= 82) { grade1 = "A-"; gp1 = 3.67; }
    else if (roundPct1 >= 78) { grade1 = "B+"; gp1 = 3.33; }
    else if (roundPct1 >= 74) { grade1 = "B"; gp1 = 3.00; }
    else if (roundPct1 >= 70) { grade1 = "B-"; gp1 = 2.67; }
    else if (roundPct1 >= 66) { grade1 = "C+"; gp1 = 2.33; }
    else if (roundPct1 >= 62) { grade1 = "C"; gp1 = 2.00; }
    else if (roundPct1 >= 58) { grade1 = "C-"; gp1 = 1.67; }
    else if (roundPct1 >= 54) { grade1 = "D+"; gp1 = 1.33; }
    else if (roundPct1 >= 50) { grade1 = "D"; gp1 = 1.00; }
    else { grade1 = "F"; gp1 = 0.00; }

    double pct2 = (static_cast<double>(obt2) / tot2) * 100.0;
    int roundPct2 = static_cast<int>(pct2 + 0.5);
    string grade2;
    double gp2;
    if (roundPct2 >= 90) { grade2 = "A+"; gp2 = 4.00; }
    else if (roundPct2 >= 86) { grade2 = "A"; gp2 = 4.00; }
    else if (roundPct2 >= 82) { grade2 = "A-"; gp2 = 3.67; }
    else if (roundPct2 >= 78) { grade2 = "B+"; gp2 = 3.33; }
    else if (roundPct2 >= 74) { grade2 = "B"; gp2 = 3.00; }
    else if (roundPct2 >= 70) { grade2 = "B-"; gp2 = 2.67; }
    else if (roundPct2 >= 66) { grade2 = "C+"; gp2 = 2.33; }
    else if (roundPct2 >= 62) { grade2 = "C"; gp2 = 2.00; }
    else if (roundPct2 >= 58) { grade2 = "C-"; gp2 = 1.67; }
    else if (roundPct2 >= 54) { grade2 = "D+"; gp2 = 1.33; }
    else if (roundPct2 >= 50) { grade2 = "D"; gp2 = 1.00; }
    else { grade2 = "F"; gp2 = 0.00; }

    double pct3 = (static_cast<double>(obt3) / tot3) * 100.0;
    int roundPct3 = static_cast<int>(pct3 + 0.5);
    string grade3;
    double gp3;
    if (roundPct3 >= 90) { grade3 = "A+"; gp3 = 4.00; }
    else if (roundPct3 >= 86) { grade3 = "A"; gp3 = 4.00; }
    else if (roundPct3 >= 82) { grade3 = "A-"; gp3 = 3.67; }
    else if (roundPct3 >= 78) { grade3 = "B+"; gp3 = 3.33; }
    else if (roundPct3 >= 74) { grade3 = "B"; gp3 = 3.00; }
    else if (roundPct3 >= 70) { grade3 = "B-"; gp3 = 2.67; }
    else if (roundPct3 >= 66) { grade3 = "C+"; gp3 = 2.33; }
    else if (roundPct3 >= 62) { grade3 = "C"; gp3 = 2.00; }
    else if (roundPct3 >= 58) { grade3 = "C-"; gp3 = 1.67; }
    else if (roundPct3 >= 54) { grade3 = "D+"; gp3 = 1.33; }
    else if (roundPct3 >= 50) { grade3 = "D"; gp3 = 1.00; }
    else { grade3 = "F"; gp3 = 0.00; }

    int totalCrAttempted = cr1 + cr2 + cr3;
    int totalCrEarned = (grade1 != "F" ? cr1 : 0) + (grade2 != "F" ? cr2 : 0) + (grade3 != "F" ? cr3 : 0);
    int failedCount = (grade1 == "F" ? 1 : 0) + (grade2 == "F" ? 1 : 0) + (grade3 == "F" ? 1 : 0);

    double totalQualityPoints = (gp1 * cr1) + (gp2 * cr2) + (gp3 * cr3);
    double sgpaExact = totalQualityPoints / totalCrAttempted;
    double sgpaTruncated = static_cast<int>((sgpaExact + 0.0001) * 100.0) / 100.0;

    string status = "";
    if (sgpaTruncated >= 3.50 && failedCount == 0) {
        status = "Dean's Honor List";
    } else if (sgpaTruncated >= 2.00) {
        status = "Good Standing";
    } else if (sgpaTruncated >= 1.50) {
        status = "Academic Warning";
    } else {
        status = "Academic Probation";
    }

    cout << "\nRESULT CARD Roll No. " << rollNo << endl;
    cout << setfill('-') << setw(65) << "-" << setfill(' ') << endl;
    cout << left << setw(12) << "Course" 
         << right << setw(6) << "CrHr" 
         << setw(10) << "Obtained" 
         << setw(8) << "Total" 
         << setw(10) << "%age" 
         << setw(8) << "Grade" 
         << setw(8) << "GP" << endl;
    cout << setfill('-') << setw(65) << "-" << setfill(' ') << endl;
    cout << fixed << setprecision(2);
    cout << left << setw(12) << "Course-1" 
         << right << setw(6) << cr1 
         << setw(10) << obt1 
         << setw(8) << tot1 
         << setw(10) << pct1 
         << setw(8) << grade1 
         << setw(8) << gp1 << endl;

    cout << left << setw(12) << "Course-2" 
         << right << setw(6) << cr2 
         << setw(10) << obt2 
         << setw(8) << tot2 
         << setw(10) << pct2 
         << setw(8) << grade2 
         << setw(8) << gp2 << endl;

    cout << left << setw(12) << "Course-3" 
         << right << setw(6) << cr3 
         << setw(10) << obt3 
         << setw(8) << tot3 
         << setw(10) << pct3 
         << setw(8) << grade3 
         << setw(8) << gp3 << endl;

    cout << setfill('-') << setw(65) << "-" << setfill(' ') << endl;
    cout << "Credit Hours Attempted: " << totalCrAttempted << endl;
    cout << "Credit Hours Earned: " << totalCrEarned << endl;
    cout << "SGPA: " << sgpaTruncated << endl;
    cout << "Status: " << status << endl;
    if (failedCount > 0) {
        cout << "Note: " << failedCount << " course(s) failed repeat required." << endl;
    }
    cout << setfill('-') << setw(65) << "-" << setfill(' ') << endl;

    return 0;
}
