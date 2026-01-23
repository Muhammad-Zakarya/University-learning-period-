  #include <iostream>

using namespace std;

int main() {
	
	int choice ;
	int totle = 0;
	
	

	do {
		
			cout << "Main Menu Items\n";
	cout << "1 Breakfast";
	cout << "\n2 Lunch";
	cout << "\n3 Dinner";
	cout << "\n4 For cheaking Bill ";
	cout << "\n0 Exit Menue \nEnter your choice Here ==== ";

	cin >> choice;
		
		
		
		
		
		
		
		
		
		if (choice==1){
			cout << "You choosed Breakpast.\n\nIn breakpast we have certain Items and their prices\n";
			cout << "\nType 5 for Anda prata (Rs = 40)\nType 6 for Nan channy (RS = 60)\nType 7 for Tea (Rs = 15) \n\nType your choice Here === ";
			cin>> choice;
			
			
			if (choice==5) {totle = totle + 40; cout << "You orderd Anda prata\n";}
			else if (choice==6) { totle = totle + 60; cout << "You orderd Nan channy\n";}
			else if (choice==7) { totle = totle + 15; cout << "You orderd Tea\n";}
		}
			
		
		
			
			else if (choice==2){
				cout << "You choosed Lunch.\n\nIn Lunch we have certain Items and their prices\n";
			cout << "\nType 8 cheaken khari (Rs = 1050 KG) ";
			cout << "\nType 9 Mutton karahi (RS = 1800 KG)";
			cout << "\nType 10 Egg fried Rice (Rs = 450 Palate)";
			cout << "\nType 11 BBQ (Rs 1050 KG) ";
			cout<< "Enter your choice Here ===== " ;
			cin>> choice;
			
			if (choice==8) {totle = totle + 1050; cout << "You orderd cheaken karahi 1KG\n";}
			else if (choice==9) { totle = totle + 1800; cout << "You orderd Mutton karahi 1KG\n";}
			else if (choice==10) { totle = totle + 450; cout << "You orderd  EGG Fried Rice 1 Plate\n";}
			else if (choice==11) { totle = totle + 1050; cout << "You orderd BBQ 1 KG\n";}		
			}
			
			
			
			else if (choice==3){
				cout << "You choosed Dinner.\n\nIn Dinner we have certain Items and their prices\n";
			cout << "\nType 12 cheaken khari (Rs = 1050 KG) "<<
			 "\nType 13 Mutton karahi (RS = 1800 KG)"<<
			 "\nType 14 Egg fried Rice (Rs = 450 Palate)"<<
			 "\nType 15 BBQ (Rs 1050 KG) "<<
			 "\nType 16 Saji (Rs 800 KG)" <<
			"Enter your choice Here ===== " ;
			cin>> choice;
			
			if (choice==12) {totle = totle + 1050; cout << "You orderd cheaken karahi 1KG\n";}
			else if (choice==13) { totle = totle + 1800; cout << "You orderd Mutton karahi 1KG\n";}
			else if (choice==14) { totle = totle + 450; cout << "You orderd  EGG Fried Rice 1 Plate\n";}
			else if (choice==15) { totle = totle + 1050; cout << "You orderd BBQ 1 KG\n";}	
			else if (choice==16) { totle = totle + 800; cout << "You orderd Saji 1 KG\n";}	
			}
			
			
			
			
			
			else if (choice == 4) 	{cout << "======\n\nYour Totle Bill is === " << totle << "  =======";}
			
		
		
	} while (choice != 0) ;
	
	
	
		cout << "Thanks YOu For using Our service";
	
	
	
	
	return 0;
}
