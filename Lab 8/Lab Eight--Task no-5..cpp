#include <iostream>

using namespace std;

int main() {
	
	
	int a;
	cout<< " Enter the amount of USD = ";
	cin >> a;
	
	int choice ;
		cout <<  " Enter 1 for USD to PKR \n  Enter 2 for USD to INR\n Enter 3 for USD to EUROS\n  ";
		cin>> choice;
		
		
		switch (choice){
			
			case 1 : 
			cout << a*280 ;
			break ;
			
			
			
			
			case 2 :
				cout << a*89;
			
			break;
			
			
			case 3  :
				cout<< a*0.94;
				break;
			
			default :
				cout << "you enterd the wrong option";
			
			
			
			
			
			
			
			
			
			
		return 0;	
			
		}
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}
