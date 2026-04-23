
#include <iostream>
#include <string>
#include "item.h"
#include "cafe.h"
#include "drink.h"
#include "food.h"
#include "merch.h"

using namespace std;


// ================== Constructors ==================
drink::drink()
{
	cups = 0;
}

drink::drink(string id, string desc, double cost, int am) :item(id, desc, cost, am) //amnt in L
{
	cups = (amnt * 4);  
}

drink::~drink()
{
}

// ================== Sets ==================
void drink::setCups(double c)
{
	cups = c;
	amnt += (0.25 * c);
}

void drink::setAmnt(int m)
{
	amnt = m;
	cups = amnt * 4;
}


// ================== Other methods ==================

double drink::getCups() const
{
	return cups;
}


void drink::printItem() const
{
	cout << "\n================== DRINKS =======================";
	item::printItem();
	cout << amnt << "L : " << cups << " cups\n" << endl;
}

double drink::sellItem(int s)
{
	if ((cups - s) < 0)
	{
		cout << "No Sale, Make more cups\n" << endl;

		s = 0;
	}
	else if ((cups - s) <= 4 && (cups - s) >= 0)
	{
		cout << "Almost out, Make more cups!\n" << endl;
		cups -= s;
		amnt -= (0.25 * s);


	}
	else
	{
		cups -= s;
		amnt -= (0.25 * s);


	}
	return (s * cost);
}
