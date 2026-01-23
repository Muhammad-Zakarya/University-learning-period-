#include <iostream>
using namespace std; 


void swap (int *n , int *m) {
	
	int temp = *n; 
	*n = *m;
	*m = temp; 
}



int main() {
	
	
	
	
	
	int a = 20; 
	int b = 30; 
	
	
	cout << " The value of a before is = " << a << endl ;
		cout << " The value of b before is = " << b << endl ;

	
	
	
	swap ( a , b) ; 
	
	cout << "After the swap the value of a is = " << a  << endl;
		cout << "After the swap the value of b is = " << b  << endl;

	
	
	
	return 0;
}
