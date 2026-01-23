#include <iostream>

using namespace std;

int main() {
	
	int a;
	cout << "Enter the limit of table = ";
	cin>> a;
	
	
	int b;
	cout << "Enter the integer of table = ";
	cin>> b;
	
	
	int i =1 ;
	while (i<=a) {
		
		cout << b << "X" << i << "= " << b*i;
		
		cout << endl;
		
		i++;
	}
	
	
	
	
	
	
	
	
	
	return 0;
}
