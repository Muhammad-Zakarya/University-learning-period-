#include <iostream>
#include <string>
using namespace std;

int main() {
	
	int a;
		int e;
		int c;
		int g;
			int totle = 0;
			int discount = 0;
		
	cout<< "Here are three catagries for shoping\n Type 1 for Electronics \n Type 2 for Clothing \n Type 3 for  Groceires\n";
	cin >> a;
	
	

	
	switch (a){
	
	case 1:
		cout << "you choused Elictronics here we have the certain eliments \n leptop = 1000$     mobilephone =  700$      headphone = 150$" << endl;
		
		cout << endl;
	cout << "Type 4 for parchacing leptop \nType 5 for parchacing mobilephone \nType 6 for parchacing Headphone \n";
	
	
	
	
	

	cin >> e;
	
	switch (e){
		
		
		
	
	case 4: 
		totle = totle + 1000;
		cout << "\n you perchased leptop";
break;



case 5: 
		totle = totle + 700;
		cout << "\n you perchased mobilephone";
break;


case 6: 
		totle = totle + 150;
		cout << "\n you perchased Headphone";
break;

}
	break;
	
	case 2 :
	
cout << "You chosed clothing Here we have the certain items \n jacket = 120$ \t T-shirt = 40$ \t Jeans = 60$ \n "<< endl;
cout << "\n Type 7 for jacket \nType 8 for T-shirt \nType 9 for Jeans = " 	;
cin>> c;

switch (c){
	case 7:
		totle = totle+120;
		cout << "\n you perchased jacket";
		break;
		
			case 8:
		totle = totle+40;
		cout << "\n you perchased T-shirt";
		break;
		
		
			case 9:
		totle = totle+60;
		cout << "\n you perchased Jeans";
		break;
				
}
	break;

case 3 : 

cout << "\n you choused grocires here we have the certain items \n Milk (1 liter - 2$)\n Bread (1 loaf - 3$) \n Egg (1 dozen - 5$)" << endl;

cout << "\nType 10 for Milk \n Type 11 for Bread \n Type 12 for Egg \n ";

cin >> g;

switch (g){
	
	case 10 :
		totle = totle + 2;
	cout << "\nyou perchased Milk";
	break;
	case 11 :
		totle = totle + 3;
	cout << "\nyou perchased Bread";
	break;
	
	case 12 :
		totle = totle + 5;
	cout << "\nyou perchased Eggs";
	break;
		
}

	
}
	
	
	
	if (totle>=100 && totle<500){
	discount=totle*10/100;
}



else if (totle>=500){
	discount=totle*20/100;
}

else {discount = 0;
}

cout << " \t including discount your   totle cost is = " <<  totle - discount;	

	
	
	return 0;
}
