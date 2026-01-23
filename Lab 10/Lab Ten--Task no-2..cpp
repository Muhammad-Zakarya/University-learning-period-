#include <iostream>
using namespace std;
int main() {
	
	
	
	int n,l;
	cout << " Enter the table You want = ";
	cin>>n;
	
	
	cout << "Enter the limit of the table = ";
	
	cin>>l;
	
	
	for (int i =1; i<=l; i++) {
		
	  cout << n<< "x"<<  i << "=" << n*i << endl;
	}
	
	
	
	
	return 0;
}
