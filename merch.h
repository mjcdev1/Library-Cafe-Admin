#ifndef MERCH_H
#define MERCH_H
#include "item.h"
#include <iostream>
#include <string>


class merch : public item {
private:
	bool electronic;      //sections
	bool reading;
	bool accessory;
	

public:

	merch();
	merch(string id, string desc, double cost, int amnt, bool elect, bool read, bool access);
	~merch();

	void setSection(bool elect, bool read, bool access);

	bool getSection();

	virtual void printItem() const override;
	

};


#endif

