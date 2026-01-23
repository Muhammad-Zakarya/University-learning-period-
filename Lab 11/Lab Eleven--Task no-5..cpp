#include <iostream>
using namespace std; 
int main() {
	
	
	int n;
	cout << "Please enter the size of array "; 
	cin >> n; 
	
	
	
	int arr [n];
	
	for (int i =0; i<n; i++) {
		
		cout << "Enter the " << n << " integers =";
		cin >> arr [i];
	}
	
	
	
	int maxnum = arr[0];
	
	for (int j =1; j<n; j++) {
		
		if (arr[j] > maxnum){
			maxnum = arr[j];
		}
	}
	
	cout << "The largest number in array is = " << maxnum; 
	
	
	
	
	return 0;
}
