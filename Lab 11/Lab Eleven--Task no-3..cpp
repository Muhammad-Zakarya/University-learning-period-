#include <iostream>

using namespace std; 

int main() {
	
	int sum =0; 
	int arr [5];
	
	
	for (int i =0; i<5; i++){
		
		cout << "Please enter the element in array = ";
		
		cin >> arr [i];
	
	}
	
	
	for (int j=0; j<5; j++) {
		
		sum = sum + arr[j];
	
	}
	
	
	float average = sum / 5.0;
	
	
	
		cout << "The sum of Array elements is "<< sum << endl ;
		cout << "The average of Array elements is " << average;
	return 0;
}
