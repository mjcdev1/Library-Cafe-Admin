#include <iostream>
#include <string>
#include "item.h"
#include "cafe.h"
#include "drink.h"
#include "food.h"
#include "merch.h"

using namespace std;

// ================== Constructors ==================
food::food()
{
	expiry = " ";
}

food::food(string id, string desc, double cost, int amnt, string date) :item(id, desc, cost, amnt)
{
	expiry = date;
}

food::~food()
{

}
// ================== Other Methods ==================
void food::setExp(string exp) // put a date in exp
{
	expiry = exp;
}

string food::getExp()
{
	return expiry;
}

void food::printItem() const
{
	cout << "\n================== FOOD =======================";
	item::printItem();
	cout << amnt <<" in stock "<< expiry << "\n" << endl;
}

double food::sellItem(int numberItems)  //checks if item is expired then sells or discards if expired
{
	char yn = 'i';
	cout << "\nExpiry is " << expiry << endl;
	cout << "y for sell, n for discard" << endl;
	cin >> yn;

	if (yn != 'y' && yn != 'Y' && yn != 'n' && yn != 'N')
	{
		cout << "invalid input" << endl;
		numberItems = 0;
	}

	
	else if (yn == 'y' || yn == 'Y')

	{
		if ((amnt - numberItems) == 0)
		{
			amnt -= numberItems;
			cout << " Inventory at 0\n" << endl;

			
		}
		else if ((amnt - numberItems) < 0)
		{
			cout << " No sale, Need more Inventory\n" << endl;
			numberItems = 0;
		}
		else if ((amnt - numberItems) < 5)
		{
			amnt -= numberItems;
			cout << " Inventory low\n" << endl;
			return (numberItems * cost);
		}
		else 
		{
			amnt -= numberItems;
		
		}

	}
	else if (yn == 'n' || yn == 'N')
	{
		if ((amnt - numberItems) == 0)
		{
			amnt -= numberItems;
			cout << "Discarded, Inventory at 0\n" << endl;

		}
		
		else if ((amnt - numberItems) < 5)
		{
			amnt -= numberItems;
			cout << "Discarded, Inventory low\n" << endl;
		}
		numberItems = 0;
	}
	
	return (numberItems * cost);
}