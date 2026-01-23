#include <iostream>
using namespace std;
int main (){
	
	
	int choice ;
	int balance =1000;
	int amount = 0;
	int deposit = 0;

	
	
	while (choice !=4){
		
	cout << "\n      Welcome to our Banking system    ";
	cout << "\n1 Deposit Money";
	cout << "\n2 Withdraw Money";
	cout << "\n3 cheake Balance ";
	cout << "\n4 Exit programe \n Type your choice Here =====  ";
	cin>> choice;
	
	if (choice==1){
		cout << "\n Please enter the amout for Deposit \n Here =======  ";
		
		cin>> amount;
		if(amount <=0 ){
		cout << "you enterd invalid amount";
}
else { balance = balance + amount;
		cout << "\nAmount defosited";
}
	}
	
	
	
	else if (choice == 2) {
		cout << "\nPlease enter the amount for withdraw\n Here ===== ";
		cin >> amount;
		
		if (amount<=0){
			cout << "you enter invalid amount for withdraw";
		}
		
		
		else if (amount > balance){ cout << "\ninsufficient Balance";
		}
		
		else if (amount<=balance ) {
			balance = balance - amount;
			cout << "\nwithdraw successful";
				
		
	}
	
	
}
		else if (choice == 3)	{
		
		cout << "\nYour current Balance is " << balance;
	}
	
	
	
	else if (choice == 4){
		cout << "Exite Program ..... THANK YOU";
	}
	
	
	
	else if (amount<=0)	{
		cout << "Your eneterd invalid amount";
	}		
		
	}
	

	cout << "\n" << endl;
	
	return 0;
	
}
