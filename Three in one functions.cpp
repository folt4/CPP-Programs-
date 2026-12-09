#include <iostream>
using namespace std;

int isEven(int a){
	cout<<"Enter the value of a: ";
	cin>>a;
if ( a%2==0 ){
	cout<<"Even ";}
	else 
{
	cout<<"Odd";
}
}
bool isPrime(int a){
	cout<<"Enter the value of a: ";
	cin>>a;
	if ( a<2){
		return false ;}
		for( int i =2 ;i<a ; i++){
			if ( a%2==0){
			
			return false;}		
		}
		return true ;}
	
int fact(int a){
	cout<<"Enter the value of a: ";
	cin>>a;
	int pro =1;
for ( int i =1 ; i<=a ; i++)
	{pro *= i;
	}
	cout<<pro<<endl;
	return 0 ;}
	
int main(){
	int a;
	int choice;
	  cout << "1 Even/Odd\n2 Factorial\n3 Prime\n";
	  cin>>choice;

	  switch(choice){
	  	case 1: 
	  	isEven(a);
	  	break;
	  	case 2: 
	  	fact(a);
	  	break;
	  	case 3: 
	   cout << (isPrime(a) ? "Prime" : "Not Prime");
	  	break;
	  		default:
	  		cout<<"Invalid choice";
		  }
		  return 0;
	  }















	  

