// Name: Aazar Khan
// Student ID: 26i3197
// Section: D
// Question 6
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <string>
using namespace std;
int main(){
  srand(time(0));
  int L,W,H,service;
  double actual;
  char zone,fragile;
  cout<<"Enter parcel dimensions L W H (cm): ";
  cin>>L>>W>>H;
  if(cin.fail()||L<1||L>150||W<1||W>150||H<1||H>150){
    cout<<"Error: Each dimension must be between 1 and 150 cm."<<endl;
    return 0;
  }
  cout<<"Enter actual weight (kg): ";
  cin>>actual;
  if(cin.fail()||actual<=0||actual>70){
    cout<<"Error: Weight must be greater than 0 and at most 70 kg."<<endl;
    return 0;
  }
  cout<<"Destination Zone (A/B/C/D): ";
  cin>>zone;
  string region;
  int firstRate,addRate;
  char zoneUpper;
  switch(zone){
    case 'A': case 'a':
      zoneUpper='A'; region="Within City"; firstRate=150; addRate=50;
      break;
    case 'B': case 'b':
      zoneUpper='B'; region="Within Province"; firstRate=200; addRate=70;
      break;
    case 'C': case 'c':
      zoneUpper='C'; region="Other Province"; firstRate=250; addRate=90;
      break;
    case 'D': case 'd':
      zoneUpper='D'; region="AJK / GB"; firstRate=350; addRate=120;
      break;
    default:
      cout<<"Error: Invalid destination zone."<<endl;
      return 0;
  }
  cout<<"Service (1-Standard 2-Express 3-Overnight): ";
  cin>>service;
  if(cin.fail()){
    cout<<"Error: Invalid service type."<<endl;
    return 0;
  }
  string serviceName;
  double multiplier;
  int days;
  switch(service){
    case 1:
      serviceName="Standard"; multiplier=1.0; days=rand()%3+3;
      break;
    case 2:
      serviceName="Express"; multiplier=1.5; days=rand()%2+1;
      break;
    case 3:
      if(zoneUpper=='D'){
        cout<<"Error: Overnight service is not available for Zone D."<<endl;
        return 0;
      }
      serviceName="Overnight"; multiplier=2.0; days=1;
      break;
    default:
      cout<<"Error: Invalid service type."<<endl;
      return 0;
  }
  cout<<"Fragile (Y/N): ";
  cin>>fragile;
  if(fragile!='Y'&&fragile!='y'&&fragile!='N'&&fragile!='n'){
    cout<<"Error: Fragile must be Y or N."<<endl;
    return 0;
  }
  double volumetric=static_cast<double>(L*W*H)/5000;
  double greater=actual;
  if(volumetric>actual) greater=volumetric;
  int halves=static_cast<int>(greater*2);
  if(greater*2-halves>0.000001) halves++;
  double chargeable=halves/2.0;
  double freight=firstRate+(halves-1)*addRate;
  double afterService=freight*multiplier;
  double fragileFee=0;
  if(fragile=='Y'||fragile=='y') fragileFee=freight*0.15;
  double heavy=0;
  if(chargeable>20) heavy=500;
  double subtotal=afterService+fragileFee+heavy;
  double fuel=subtotal*0.12;
  double gst=(subtotal+fuel)*0.16;
  double total=subtotal+fuel+gst;
  int paisa=static_cast<int>(total*100+0.5);
  int tens=paisa/1000;
  if(paisa%1000!=0) tens++;
  int payable=tens*10;
  int part1=rand()%10000;
  int part2=rand()%1000;
  cout<<fixed<<setprecision(2);
  cout<<setfill('#')<<setw(48)<<""<<setfill(' ')<<endl;
  cout<<"Tracking No: TRK-"<<zoneUpper<<setfill('0')<<setw(4)<<part1<<"-"<<setw(3)<<part2<<setfill(' ')<<endl;
  cout<<setfill('#')<<setw(48)<<""<<setfill(' ')<<endl;
  cout<<left<<setw(26)<<"Zone"<<right<<setw(22)<<region<<endl;
  cout<<left<<setw(26)<<"Service"<<right<<setw(22)<<serviceName<<endl;
  cout<<left<<setw(26)<<"Actual Weight (kg)"<<right<<setw(22)<<actual<<endl;
  cout<<left<<setw(26)<<"Volumetric Weight (kg)"<<right<<setw(22)<<volumetric<<endl;
  cout<<left<<setw(26)<<"Chargeable Weight (kg)"<<right<<setw(22)<<chargeable<<endl;
  cout<<setfill('-')<<setw(48)<<""<<setfill(' ')<<endl;
  cout<<left<<setw(26)<<"Freight"<<right<<setw(22)<<freight<<endl;
  cout<<left<<setw(26)<<"After Service Multiplier"<<right<<setw(22)<<afterService<<endl;
  cout<<left<<setw(26)<<"Fragile Handling (15%)"<<right<<setw(22)<<fragileFee<<endl;
  cout<<left<<setw(26)<<"Heavy Parcel Surcharge"<<right<<setw(22)<<heavy<<endl;
  cout<<left<<setw(26)<<"Fuel Surcharge (12%)"<<right<<setw(22)<<fuel<<endl;
  cout<<left<<setw(26)<<"GST (16%)"<<right<<setw(22)<<gst<<endl;
  cout<<setfill('-')<<setw(48)<<""<<setfill(' ')<<endl;
  cout<<left<<setw(26)<<"Exact Total"<<right<<setw(22)<<total<<endl;
  cout<<left<<setw(26)<<"Amount Payable (Rs.)"<<right<<setw(22)<<payable<<endl;
  if(days==1)
    cout<<left<<setw(26)<<"Estimated Delivery"<<right<<setw(22)<<"1 day"<<endl;
  else
    cout<<left<<setw(26)<<"Estimated Delivery"<<right<<setw(21)<<days<<" days"<<endl;
  if(volumetric>actual)
    cout<<"Note: Bulky parcel - charged on volumetric weight."<<endl;
  return 0;
}
