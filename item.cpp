#include <iostream>
#include <string>
#include "item.h"
#include "cafe.h"
#include "drink.h"
#include "food.h"
#include "merch.h"

using namespace std;

// ================== Constructors ==================
item::item()
{
	cost = 0;
	amnt = 0;
}

item::item(string idcode, string desc, double co, int am)
{
	id = idcode;
	description = desc;
	cost = co;
	amnt = am;

}

item::~item()
{
}
// ================== GetSet ==================
void item::setId(string n)
{
	id = n;
}
void item::setDesc(string d)
{
	description = d;
}

void item::setCost(double c)
{
	cost = c;
}

void item::setAmnt(int m)
{
	amnt = m;
}

string item::getId() const
{
	return id;
}

string item::getDesc() const
{
	return description;
}

double item::getAmnt() const
{
	return amnt;
}


void item::printItem() const// prints id, desc, amount
{
	cout << "\n";
	cout <<"\nID {" << id << "} Info " << description << "$" << cost << endl;
}

// ================== Other Methods ==================

double item::sellItem(int s)  //returns cost or 0 depending on items in inventory
{
	
	if ((amnt - s) < 0)
	{
		cout << "No Sale, no Inventory\n" << endl;

		s = 0;
	}
	else if ((amnt - s) == 0)
	{
		amnt -= s;
		cout << "Inventory is now empty\n" << endl;
	}
	else if ((amnt - s) <= 5 && (amnt - s) > 0)
	{
		amnt -= s;
		cout << "Inventory is low\n" << endl;
	}
	else
	{
		amnt -= s;
	}
	return (s * cost);
}