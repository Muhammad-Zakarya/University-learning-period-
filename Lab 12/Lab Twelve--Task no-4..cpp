#include <iostream>
using namespace std; 

int f (int a) {
	
	int m = 1;
	for (int i = 1 ; i<=a; i++) {
		
		
		m = m *i;
		
		
	}
	
	return m ; 
}







int main() {
	
	
	
	
	int n ; 
	
	cout << " Please enter a integer for factorial = ";
	cin >> n; 
	
	
	
	cout << "Factorial of " << n << " is " << f(n);
	
	
	
	return 0;
}
