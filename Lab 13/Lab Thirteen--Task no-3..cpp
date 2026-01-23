#include <iostream>
using namespace std; 

int main() {
	
	
	int arr [ 5] = {2,4,5,7,8};
	
	int *p = arr; 
	
	for (int i = 0; i<5; i++) {
		
		cout << "Eliment " << i << "= " << *(p+i ) << endl ; 
		
	}
	
	
	
	
	
	
	
	return 0;
}
