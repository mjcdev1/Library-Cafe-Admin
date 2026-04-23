#include <iostream>
#include <string>
#include "item.h"
#include "cafe.h"
#include "drink.h"
#include "food.h"
#include "merch.h"

using namespace std;





// ================== Constructors ==================
cafe::cafe() 
{
	cash = 0;
	items = nullptr;
	size = 0;
	
}

cafe::cafe(double c, int f, int d, int m)
{
	cash = c;
	size = (f + d + m);
	items = new item * [size];

	for (int i = 0; i < size; i++)
	{
		items[i] = { nullptr };
	}
}



// ================== Destructor ==================
cafe::~cafe() 
{
	for (int i = 0; i < size; ++i)
	{
		delete items[i];
	}

	delete[] items;
}

// ================== Add item  ==================
void cafe::addItem(char type) 
{
	item* newItem = nullptr;
	string id;
	string description;
	double cost;
	double amount;
	// create the correct object
	
	if (type == 'd' || type == 'D')
	{
		cout << "Enter 3 character ID 'sDD'" << endl;
		cin >> id;
		cout << "Enter '[Name]':'Description'" << endl;
		getline(cin, description);
		cout << "Enter cost per cup" << endl;
		cin >> cost;
		cout << "Enter number of Litres" << endl;
		cin >> amount;

		newItem = new drink(id, description, cost, amount);
		newItem->printItem();
	}
	else if (type == 'f' || type == 'F')
	{ 
		string date = "---";

		cout << "Enter 3 character ID 'sDD'" << endl;
		cin >> id;
		cout << "Enter '[Name]':'Description'" << endl;
		getline(cin, description);
		cout << "Enter cost per cup" << endl;
		cin >> cost;
		cout << "Enter how many were made" << endl;
		cin >> amount;
		cout << "Enter Expiry date (2 days from today). yyyy-mm-dd" << endl;
		cin >> date;

		newItem = new food(id, description, cost, amount, date);
		newItem->printItem();
	}
	else if (type == 'm' || type == 'M') 
	{ 
		int c = 0;
		bool Electronics = 0;
		bool Reading = 0;
		bool Accessories = 0;

		cout << "Enter 3 character ID 'sDD'" << endl;
		cin >> id;
		cout << "Enter '[Name]':'Description'" << endl;
		cin >> description;
		cout << "Enter cost per cup" << endl;
		cin >> cost;
		cout << "Enter how many were made" << endl;
		cin >> amount;
		cout << "Enter Section" << endl;
		cout << "1.Electronics" << endl;
		cout << "2.Reading" << endl;
		cout << "3.Accessories" << endl;
		cin >> c;

		if (c == 1)
		{
			Electronics = 1;
		}
		else if (c == 2)
		{
			Reading == 1;
		}
		else if (c == 3)
		{
			Accessories = 1;
		}

		newItem = new merch(id, description,  cost, amount, Electronics, Reading, Accessories);
		newItem->printItem();
	}

    // resize  array
	item** tempItems = new item * [size + 1];

	for (int i = 0; i < size; i++) 
	{
		tempItems[i] = this->items[i];
	}
	//allocate item to array
	tempItems[size] = newItem;

	delete[] this->items;
	this->size++;
	this->items = tempItems;
	sortItem();
	
}

// ================== Remove item ==================
void cafe::remItem(const string iD) 
{
	string tempiD = " ";
	int i = 0;
	while (i < size && items[i]->getId() != iD)
	{
		i++;
	}
	if (i == size)
	{
		cout << "Item not found\n";
		cout << "Enter iD\n";
		cin >> tempiD;
		remItem(tempiD);
		
	}
	else 
	{
		delete items[i];

		// resize 
		item** tempItems = new item * [size - 1];
		int j = 0;
		for (int t = 0; t < size; t++)
		{
			if (t != i)
			{
				tempItems[j] = items[t];
				j++;
			}
		}

		// delete old and update
		delete[] items;
		items = tempItems;
		size--;
	}

}

// ================== Other methods ==================

void cafe::itemAmnt(string iD, double c)
{
	string tempiD = " ";
	int i = 0;
	while (i < size && items[i]->getId() != iD)
	{
		i++;
	}
	if (i == size)
	{
		cout << "Item not found\n";
		cout << "Enter iD\n";
		

	}
	else
	{
	  items[i]->setAmnt(c);
		items[i]->printItem();
		
	}
}
void cafe::itemCost(string iD, double c)
{
	string tempiD = " ";
	int i = 0;
	while (i < size && items[i]->getId() != iD)
	{
		i++;
	}
	if (i == size)
	{
		cout << "Item not found\n";
		cout << "Enter iD\n";
	
		

	}
	else
	{
		items[i]->setCost(c);
		items[i]->printItem();
		
	}
}
void cafe::sale(const string iD, int amount) 
{   
	string tempiD = " ";
	int i = 0;
	while (i < size && items[i]->getId() != iD)
	{
		i++;
	}
	if (i == size)
	{
		cout << "Item not found\n";
		cout << "Enter iD\n";
		cin >> tempiD;
		sale(tempiD, amount);

	}
	else 
	{
		cash += items[i]->sellItem(amount);
		items[i]->printItem();
		cout << "Cash in till $" << getCash() << endl;
	}
}

void cafe::printCafe() const 
{
	cout << "Cash in till $" << getCash() << endl;
	cout << "--- Cafe Items! ---\n";
	for (int i = 0; i < size; i++)
	{
		items[i]->printItem();
	}
}

void cafe::printFood() const
{
	for (int i = 0; i < size; i++)
	{
		if (dynamic_cast<food*>(items[i])) //checks if item is "derived class type"
			items[i]->printItem();
	}
}
void cafe::printDrink() const
{
	for (int i = 0; i < size; i++)
	{
		if (dynamic_cast<drink*>(items[i])) 
			items[i]->printItem();
	}

}
void cafe::printMerch() const
{
	for (int i = 0; i < size; i++)
	{
		if (dynamic_cast<merch*>(items[i])) 
			items[i]->printItem();
	}
}

// alphabetical sort
void cafe::sortItem()
{
	for (int i = 0; i < size; i++)
	
		for (int j = 0; j < size - i - 1; j++)
		{
			if (items[j] == nullptr || items[j + 1] == nullptr)
				continue;

			if (items[j]->getId() > items[j + 1]->getId())
			{
				item* temp = items[j];
				items[j] = items[j + 1];
				items[j + 1] = temp;
			}
		}
	
}

// ================== GetSet ==================

double cafe::getCash() const 
{
	return cash; 
}
int cafe::getSize() const 
{
	return size;
}
int cafe::getFoodCount() const 
{
	int fCount = 0;
	for (int i = 0; i < size;i++)
	{
		if (dynamic_cast<food*>(items[i])) //checks if item is "derived class type"
			fCount++;
	}
	return fCount;
}
int cafe::getDrinkCount() const 
{ 
	int dCount = 0;
	for (int i = 0; i < size; i++)
	{
		if (dynamic_cast<drink*>(items[i]))
			dCount++;
	}
	return dCount;
}
int cafe::getMerchCount() const 
{ 
	int mCount = 0;
	for (int i = 0; i < size; i++)
	{
		if (dynamic_cast<merch*>(items[i]))
			mCount++;
	}
	return mCount;
}
void cafe::setCash(double c)
{
	cash = c;
}

