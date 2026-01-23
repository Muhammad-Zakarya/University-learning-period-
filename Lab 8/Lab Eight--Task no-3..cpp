#include <iostream>

using namespace std;

int main() {
	
	
	int choice;
	float radius, length , width ,  base, height, area;
	
	cout << "select the shape to calculate area \n";
	
	
	
	 cout << "1. Circle\n";
	 
    cout << "2. Rectangle\n";
    cout << "3. Triangle\n";
    
    cout << "Enter your choice (1-3): ";
    cin >> choice;
    
	
	
	switch (choice) {
        case 1:
            cout << "Enter radius of the circle: ";
            cin >> radius;
            area = 3.1416 * radius * radius;
            cout << "Area of Circle = " << area;
            break;
            
            
            

           case 2:
              cout << "Enter length of the rectangle: ";
            cin >> length;
            cout << "Enter width of the rectangle: ";
            
            cin >> width;
            area = length * width;
            cout << "Area of Rectangle = " << area;
            break;
            
            

        case 3:
            cout << "Enter base of the triangle: ";
            cin >> base;
            cout << "Enter height of the triangle: ";
            cin >> height;
            
            area = 0.5 * base * height;
            cout << "Area of Triangle = " << area;
            break;
            
            
            

        default:
            cout << "Invalid choice!";
            
    }
	
	
	
	
	
	
	
	
	
	
	return 0;
}
