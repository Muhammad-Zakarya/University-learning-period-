#include <iostream>
using namespace std;

int fun(int *a) {
	
	int y = 1;
	
	
	for (int i= 1 ; i <= *a ; i++) {
		
                y = y*i;
		
		
	}
	return y; 
	
}

int main(){
	



int x = 4; 


cout << fun (&x);
	
	    return 0;
}

