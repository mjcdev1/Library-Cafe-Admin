#ifndef ITEM_H
#define ITEM_H

#include <iostream>
#include <string>
using namespace std;

class item {
protected:
    string id;
    string description;
    double cost;
    double amnt;

public:
    item();
    item(string id, string desc, double co, int am);
    ~item(); 

    virtual void printItem() const; // Prints item, Derived classes may have different outputs. same basics.
    virtual double sellItem(int s);   // enter id, enter an amount of items to sell, checks if possible, returns cost

    void setId(string n);      // changes this ID
    void setDesc(string d);   // changes this Description. Manually input [name] : Description
   virtual void setCost(double c); // changes cost on this item
   virtual void setAmnt(int m); // changes amount of this item

    string getId() const;   // gets ID of this item
    string getDesc() const;//  '' description   ''
    double getAmnt() const;// '' Amount        ''
};

#endif