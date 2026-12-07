/* Name : Aazar Khan
Roll No : 26i3197
Section D
Question No 1: Electricity Bill Generator*/

#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
    srand(time(0));
    int consumerID;
    char connectionType;
    int month;
    int previousReading, currentReading;
    int units;

    cout << "Enter Consumer ID (5 digits): ";
    cin >> consumerID;
    if (consumerID < 10000 || consumerID > 99999) {
        cout << "Error: Invalid consumer ID." << endl;
        return 0;
    }cout << "Enter Connection Type (R/C/I): ";
    cin >> connectionType;
    if (connectionType >= 'a' && connectionType <= 'z') {
        connectionType = connectionType - 32; }
	switch (connectionType) {
        case 'R':
        case 'C':
        case 'I':
            break;
        default:
            cout << "Error: Invalid connection type." << endl;
            return 0;}
		cout<<"Enter Billing Month (1-12): ";
    cin>> month;
    if(month < 1 || month > 12) {
        cout<<"Error: Invalid billing month." << endl;
        return 0;}
	cout<< "Enter Previous Reading: ";
    cin>> previousReading;
    cout<< "Enter Current Reading: ";
    cin>> currentReading;
	if (previousReading < 0 || currentReading < previousReading) {
    cout << "Error: Invalid meter readings." << endl;
        return 0;
    }
	units = currentReading - previousReading;
	double energyCharges = 0.0;
    switch (connectionType) {
    case 'R':
    if (units <= 100) {
    energyCharges = units * 10;}
 	else if (units <= 200) {
    energyCharges = 100 * 10 + (units - 100) * 15;}
	else if (units <= 300) {
    energyCharges = 100 * 10 + 100 * 15 + (units - 200) * 22;} 
   else {energyCharges = 100 * 10 + 100 * 15+ 100 * 22 + (units - 300) * 30;}
            break;
        case 'C':
    energyCharges = units * 35;
            break;
        case 'I':
    if (units <= 1000) {
    energyCharges = units * 28;} else {
    energyCharges = units * 25;}
break;}
double peakSurcharge = 0.0;
    if (connectionType == 'C' && month >= 5 && month <= 9) {
        peakSurcharge = units * 2;}
	int randomFPA = rand() % 201 + 150;
    double fpaRate = static_cast<double>(randomFPA) / 100.0;
    double fpa = units * fpaRate;
     double meterRent = 0.0;
    switch (connectionType) {
        case 'R': meterRent = 50; break;
        case 'C': meterRent = 300; break;
        case 'I': meterRent = 2000; break;}
	double subsidy = 0.0;
    if (connectionType == 'R' && units <= 100) {
        subsidy = energyCharges * 0.25; }
	double gstRate = 0.0;
    if(connectionType == 'R' && units <= 200) {
        gstRate = 0.05;
    } else if (connectionType == 'I') {
        gstRate = 0.15;
    } else {
        gstRate = 0.17;
    }
    double gstBase = energyCharges - subsidy + fpa + meterRent;
    double gst = gstBase * gstRate;
   double tvFee = 0.0;
    if (connectionType == 'R' || connectionType == 'C') {
        tvFee = 35;
    }

    double totalBill = energyCharges - subsidy + peakSurcharge+ fpa + meterRent + gst + tvFee;
    int payableWithinDueDate = static_cast<int>(totalBill + 0.5);
    double lateFee = (energyCharges - subsidy) * 0.10;
  double afterDueDate = totalBill + lateFee;
    int payableAfterDueDate = static_cast<int>(afterDueDate + 0.5);

    cout << setfill('=') << setw(50) << "" << endl;
    cout << setfill(' ') << right << setw(35)<< "ELECTRICITY BILL" << endl;
    cout << setfill('=') << setw(50) << "" << endl;cout << setfill(' ');
cout << left << setw(30) << "Consumer ID"<< right << setw(20) << consumerID << endl;

    cout << left << setw(30) << "Connection Type";
    switch (connectionType) {
        case 'R': 
		cout << right << setw(20) << "Residential"; break;
        case 'C': 
		cout << right << setw(20) << "Commercial"; break;
        case 'I': 
		cout << right << setw(20) << "Industrial"; break; }
    cout<< endl;
	cout<<left<<setw(30)<<"Billing Month";
    switch (month) {
        case 1:cout<< right << setw(20) << "January"; break;
        case 2: cout<< right << setw(20) << "February"; break;
        case 3: cout<< right << setw(20) << "March"; break;
        case 4: cout<< right << setw(20) << "April"; break;
        case 5:  cout<< right << setw(20) << "May"; break;
        case 6: cout<< right << setw(20) << "June"; break;
        case 7:  cout<< right << setw(20) << "July"; break;
        case 8: cout<< right << setw(20) << "August"; break;
        case 9: cout<< right << setw(20) << "September"; break;
        case 10:cout<< right << setw(20) << "October"; break;
        case 11: cout<< right << setw(20) << "November"; break;
        case 12:cout<< right << setw(20) << "December"; break;}
    cout<< endl;
	cout<< left << setw(30) << "Season";
    if(month >= 5 && month <= 9){
        cout<<right<<setw(20)<<"Summer";
    } else {cout<<right<<setw(20)<<"Winter";}
    cout<<endl;
	cout<< left << setw(30) << "Units Consumed"<<right << setw(20) << units << endl;
	cout<<setfill('-') << setw(50) << "" << endl;
    cout<<setfill(' ');
	cout<<left<< setw(30)<< "Energy Charges"<< right << fixed << setprecision(2)<<setw(20)<<energyCharges<<endl;
    cout<<left<< setw(30)<< "Protected Subsidy (25%)"<<right<<setw(20)<<-subsidy<< endl;
    cout<<left<< setw(30)<< "Peak Surcharge"<< right << setw(20) << peakSurcharge << endl;
    cout<<left<< setw(30)<< "FPA Rate (per unit)"<< right << setw(20) << fpaRate << endl;
    cout<<left<< setw(30)<< "Fuel Price Adjustment"<< right << setw(20) << fpa << endl;
    cout<<left<< setw(30)<< "Meter Rent"<< right << setw(20) << meterRent << endl;
    cout<<left<< setw(30);
    if (gstRate == 0.05) {
        cout<< "GST (5%)";
    } else if(gstRate == 0.15) {
        cout << "GST (15%)";
    }else{
        cout<<"GST (17%)";
    }
    cout<<right<<setw(20)<<gst<<endl;

    cout << left << setw(30) << "TV Fee"<< right << setw(20) << tvFee << endl;
 cout << setfill('-') << setw(50) << "" << endl;
    cout << setfill(' ');
	cout << left << setw(30) << "Total (exact)"<< right << setw(20) << totalBill << endl;
    cout << left << setw(30) << "Payable Within Due Date"<< right << setw(20) << payableWithinDueDate << endl;
    cout << left << setw(30) << "Payable After Due Date"<< right << setw(20) << payableAfterDueDate << endl;
	cout<<setfill('=')<<setw(50)<< "" << endl;
    cout<<setfill(' ');
	return 0;
}
