#include <iostream>
using namespace std;

int main() {
	
	
	int a;
	cout << "Enter first number here = ";
	cin>> a;
	
	
	
		int choice;
cout << "select operter..... \n Enter 1 for + \n Enter 2 for - \n Enter 3 for * \n Enter 4 for % \n " << endl;
	cin >> choice;
	
	
	
	int b;
	cout << "Enter second number here = ";
	cin>>b;
	
	
	

	
	switch (choice){
	
	case 1 : cout << a+b;
	break;
	
	case 2 : cout << a-b;
	break;
	
	case 3 : cout << a*b;
	break;
	
	case 4 : cout << a/b;
	break;
	
	default : cout << "you select wrong choice";
	
	
}
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}
