#ifndef DRINK_H
#define DRINK_H
#include "item.h"

#include <iostream>
#include <string>

class drink : public item 
{
private:
	
	double cups;

public:

 drink();
 drink(string id, string desc, double cost, int amnt); // amnt in L
 ~drink();

 void setCups(double c);
 virtual void setAmnt(int m) override;

 double getCups() const;


 void printItem() const override;
 double sellItem(int s) override;
 

 
};


#endif
