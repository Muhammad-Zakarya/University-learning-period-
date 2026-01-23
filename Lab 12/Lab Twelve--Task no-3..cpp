#include <iostream>
using namespace std;




int even (int a) {
	
	if (a%2==0) {
		cout << "Your integer is even";
		
	}
	
	
	else { cout << "Your integer is odd";
		}
}


int main() {
	
	
	
	int n ;
	cout << " Enter a integer for cheaking even, odd = ";
	cin >> n;
	
	even (n);
	

	
	
	
	return 0;
}
