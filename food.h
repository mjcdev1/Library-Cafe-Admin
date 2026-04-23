#ifndef FOOD_H
#define FOOD_H
#include "item.h"

#include <iostream>
#include <string>

class food : public item {
private:
	string expiry;


public:

	food();
	food(string id, string desc, double cost, int amnt, string exp);
	~food();

	void setExp(string exp);

	string getExp();

	virtual void printItem() const override;
	virtual double sellItem(int amnt) override;



};


#endif
