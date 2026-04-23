//Mitchell Vonlukawiecki Group Project "Library/Cafe" 
//Menu/Inventory//Bev,Food,Merch

#include <iostream>
#include <string>
#include "item.h"
#include "cafe.h"
#include "food.h"
#include "drink.h"
#include "merch.h"


using namespace std;
void preSet();

int cafeMenu()
{
	cafe tmm(300, 6, 6, 6);
	preSet(tmm);
	string iD = " ";
	int c = 0;
	int c2 = 0;
	int amount = 0;

	// now loops back
	do
	{
		cout << "\n";
		cout << "Welcome to the Cafe!\n";
		cout << "================================================================\n\n";
		cout << "Would you like to...\n";
		cout << "1.Sell something?\n";
		cout << "2.Access Admin?\n" << endl;
		cout << "3.Return to main menu?\n" << endl;
		cin >> c;

		if (c == 1)
		{
			cout << "================================================================\n";
			cout << "================================================================\n";
			cout << "What would you like?\n" << endl;
			cout << "1.Drink\n";
			cout << "2.Food \n";
			cout << "3.Merchandise\n";
			cin >> c2;

			if (c2 == 1)
			{
				tmm.printDrink();
				cout << "Enter 3 letter Identity Code" << endl;
				cin >> iD;
				cout << "Enter # of cups" << endl;
				cin >> amount;
				tmm.sale(iD, amount);
			}
			else if (c2 == 2)
			{
				tmm.printFood();
				cout << "Enter 3 letter Identity Code" << endl;
				cin >> iD;
				cout << "Enter # of items" << endl;
				cin >> amount;
				tmm.sale(iD, amount);
			}
			else if (c2 == 3)
			{
				tmm.printMerch();
				cout << "Enter 3 letter Identity Code" << endl;
				cin >> iD;
				cout << "Enter # of items" << endl;
				cin >> amount;
				tmm.sale(iD, amount);
			}
		}
		else if (c == 2)
		{
			//use c2 for choices, need to implement functions to work with 1-6 options
			//use cafe.h or item.h functions
			// doesn't currently loop
			cout << "================================================================\n";
			cout << "================================================================\n";
			cout << "1. Get ALL Item Info\n";
			cout << "2. Add\n";
			cout << "3. Remove\n";
			cout << "4. Change Item Price\n";
			cout << "5. Change amount of item\n";
			cout << "6. Check till\n";
			cout << "7. Back\n";
			cin >> c2;

			if (c2 == 1)
			{
				tmm.printCafe();
			}
			else if (c2 == 2)
			{
				char type;

				cout << "What type of item?" << endl;
				cout << "d = Drink" << endl;
				cout << "f = Food" << endl;
				cout << "m = Merchandise" << endl;
				cin >> type;

				tmm.addItem(type);
			}
			else if (c2 == 3)
			{
				string iD;

				cout << "Enter ID of item to remove: " << endl;
				cin >> iD;

				tmm.remItem(iD);
			}
			else if (c2 == 4)
			{
				string iD;
				double c;

				cout << "Enter ID of item to edit cost: " << endl;
				cin >> iD;

				cout << "Enter new cost: " << endl;
				cin >> c;

				tmm.itemCost(iD, c);
			}
			else if (c2 == 5)
			{
				string iD;
				double c;

				cout << "Enter ID of item to edit amount: " << endl;
				cin >> iD;

				cout << "Enter new amount: " << endl;
				cin >> c;
				tmm.itemAmnt(iD, c);
			}
			else if (c2 == 6)
			{
				double cash = tmm.getCash();
				cout << "Cash in till: " << cash << endl;
			}
			else if (c2 == 7)
			{
				// go back 
			}
			else
			{
				cout << "Not an option";
			}
		}
		else if (c == 3)
		{
			return 0;
		}

	} while (true);

	return 0;
}