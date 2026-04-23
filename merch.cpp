#include <iostream>
#include <string>
#include "item.h"
#include "cafe.h"
#include "drink.h"
#include "food.h"
#include "merch.h"

using namespace std;


// ================== Constructors ==================
merch::merch()
{
	electronic = 0;
	reading = 0;
	accessory = 0;

}

merch::merch(string id, string desc, double cost, int amnt, bool elect, bool read, bool access)
	: item(id, desc, cost, amnt)
{
	electronic = elect;
	reading = read;
	accessory = access;
}

merch::~merch()
{
}

// ================== Other Methods ==================

void merch::printItem() const
{
	cout << "\n================== MERCH =======================";
	item::printItem();
	if (electronic == true)
	{
		cout << amnt << " in Electronics section\n" << endl;
	}
	else if (reading == true)
	{
		cout << amnt << " in Reading section\n" << endl;
	}

	else
		cout << amnt << " in Accessory section\n" << endl;
}

void merch::setSection(bool elect, bool read, bool access)
{
	electronic = elect;
	reading = read;
	accessory = access;
}

bool merch::getSection()
{
	if (electronic == true)
	{
		return electronic;
	}
	else if (reading == true)
	{
		return reading;
	}

	else if (accessory == true)
	{
		return accessory;
	}
	else return 0;
}


