// Name: Aazar Khan
// Student ID: 26i3197
// Section: D
// Assignment 2 : Question 4
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;
int main(){
  srand(time(0));
  int choice;
  char c1,c2,c3;
  cout<<"===== 3-CHARACTER CIPHER MACHINE ====="<<endl;
  cout<<"1. Encrypt"<<endl;
  cout<<"2. Decrypt"<<endl;
  cout<<"3. ASCII Report"<<endl;
  cout<<"Enter choice: ";
  cin>>choice;
  if(cin.fail()){
    cout<<"Error: Invalid menu choice."<<endl;
    return 0;
  }
  switch(choice){
    case 1:
    case 2:{
      cout<<"Enter 3 characters: ";
      cin>>c1>>c2>>c3;
      char mode;
      int key;
      cout<<"Key mode - (M)anual or (R)andom: ";
      cin>>mode;
      if(mode=='M'||mode=='m'){
        cout<<"Enter key (1-25): ";
        cin>>key;
        if(cin.fail()||key<1||key>25){
          cout<<"Error: Key must be between 1 and 25."<<endl;
          return 0;
        }
      }
      else if(mode=='R'||mode=='r'){
        key=rand()%25+1;
        cout<<"Random key generated: "<<key<<endl;
      }
      else{
        cout<<"Error: Invalid key mode."<<endl;
        return 0;
      }
      int shift=key;
      int digitShift=key%10;
      if(choice==2){
        shift=-key;
        digitShift=-(key%10);
      }
      int v1=c1;
      if(c1>='A'&&c1<='Z') v1='A'+((c1-'A'+shift)%26+26)%26;
      else if(c1>='a'&&c1<='z') v1='a'+((c1-'a'+shift)%26+26)%26;
      else if(c1>='0'&&c1<='9') v1='0'+((c1-'0'+digitShift)%10+10)%10;
      char o1=static_cast<char>(v1);
      int v2=c2;
      if(c2>='A'&&c2<='Z') v2='A'+((c2-'A'+shift)%26+26)%26;
      else if(c2>='a'&&c2<='z') v2='a'+((c2-'a'+shift)%26+26)%26;
      else if(c2>='0'&&c2<='9') v2='0'+((c2-'0'+digitShift)%10+10)%10;
      char o2=static_cast<char>(v2);
      int v3=c3;
      if(c3>='A'&&c3<='Z') v3='A'+((c3-'A'+shift)%26+26)%26;
      else if(c3>='a'&&c3<='z') v3='a'+((c3-'a'+shift)%26+26)%26;
      else if(c3>='0'&&c3<='9') v3='0'+((c3-'0'+digitShift)%10+10)%10;
      char o3=static_cast<char>(v3);
      int checksum=(o1+o2+o3)%97;
      cout<<left<<setw(12)<<"Input"<<": "<<c1<<c2<<c3<<endl;
      if(choice==1)
        cout<<left<<setw(12)<<"Encrypted"<<": "<<o1<<o2<<o3<<endl;
      else
        cout<<left<<setw(12)<<"Decrypted"<<": "<<o1<<o2<<o3<<endl;
      cout<<left<<setw(12)<<"Key Used"<<": "<<key<<endl;
      cout<<left<<setw(12)<<"Checksum"<<": "<<setfill('0')<<setw(2)<<checksum<<setfill(' ')<<endl;
      break;
    }
    case 3:{
      cout<<"Enter 3 characters: ";
      cin>>c1>>c2>>c3;
      cout<<left<<setw(5)<<"Char"<<setw(8)<<"Dec"<<setw(8)<<"Oct"<<setw(8)<<"Hex"<<"Type"<<endl;
      cout<<setfill('-')<<setw(45)<<""<<setfill(' ')<<endl;
      cout<<left<<setw(5)<<c1<<setw(8)<<static_cast<int>(c1);
      cout<<oct<<setw(8)<<static_cast<int>(c1);
      cout<<hex<<uppercase<<setw(8)<<static_cast<int>(c1);
      cout<<dec<<nouppercase;
      if(c1>='A'&&c1<='Z') cout<<"Uppercase"<<endl;
      else if(c1>='a'&&c1<='z') cout<<"Lowercase"<<endl;
      else if(c1>='0'&&c1<='9') cout<<"Digit"<<endl;
      else cout<<"Special"<<endl;
      cout<<left<<setw(5)<<c2<<setw(8)<<static_cast<int>(c2);
      cout<<oct<<setw(8)<<static_cast<int>(c2);
      cout<<hex<<uppercase<<setw(8)<<static_cast<int>(c2);
      cout<<dec<<nouppercase;
      if(c2>='A'&&c2<='Z') cout<<"Uppercase"<<endl;
      else if(c2>='a'&&c2<='z') cout<<"Lowercase"<<endl;
      else if(c2>='0'&&c2<='9') cout<<"Digit"<<endl;
      else cout<<"Special"<<endl;
      cout<<left<<setw(5)<<c3<<setw(8)<<static_cast<int>(c3);
      cout<<oct<<setw(8)<<static_cast<int>(c3);
      cout<<hex<<uppercase<<setw(8)<<static_cast<int>(c3);
      cout<<dec<<nouppercase;
      if(c3>='A'&&c3<='Z') cout<<"Uppercase"<<endl;
      else if(c3>='a'&&c3<='z') cout<<"Lowercase"<<endl;
      else if(c3>='0'&&c3<='9') cout<<"Digit"<<endl;
      else cout<<"Special"<<endl;
      cout<<setfill('-')<<setw(45)<<""<<setfill(' ')<<endl;
      double average=(static_cast<int>(c1)+static_cast<int>(c2)+static_cast<int>(c3))/3.0;
      char avgChar=static_cast<char>(static_cast<int>(average));
      cout<<"Average ASCII value : "<<fixed<<setprecision(2)<<average<<endl;
      cout<<"Character at average: "<<avgChar<<endl;
      break;
    }
    default:
      cout<<"Error: Invalid menu choice."<<endl;
  }
  return 0;
}
