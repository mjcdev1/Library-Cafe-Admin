#ifndef CAFE_H
#define CAFE_H

#include "item.h"
#include <iostream>
#include <string>

using namespace std;

class cafe {
    friend void preSet(cafe& c);
private:
    double cash;
    item** items;
    int size;
  

public:
    cafe();
    cafe(double c, int fSize, int dSize, int mSize);
    ~cafe();

    void setCash(double c);     // changes cash in till to c

    double getCash() const;    // gets cash in the till
    int getSize() const;       // gets total size of items
    int getFoodCount() const; // Gets number of food items
    int getDrinkCount() const;// Gets number of drink items
    int getMerchCount() const;// Gets number of merch items

    void addItem(char type); // adds an item to inventory (different from amount of item) with 'd or D','f or F','m or M'.
    void remItem(const string iD);// removes item from inventory using iD
    void sortItem();        // sorts alphabetically based on iD
    void itemAmnt(string iD, double c);
    void itemCost(string iD, double c);

    void sale(const string iD, int amount);   // sells an amount from that item
    void printCafe() const; // prints full inventory with members
    void printFood() const;// prints food class items
    void printDrink() const;// prints drink class items
    void printMerch() const;// prints merch class items        //if you want to print individual item, use item.h functions
    

};

#endif