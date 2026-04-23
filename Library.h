#ifndef LIBRARY_H_
#define LIBRARY_H_
#include<iostream>
#include<string>
using namespace std;

class Library
{
protected:
	struct book
	{
		bool out = 0;
		bool genre[5] = { 0,0,0,0,0 };// 0=Fantasy,1=Guides,2=Kids,3=Non-Fiction,4=Sci-Fi 

		unsigned short pages;
		unsigned short ident;
		string title;
		string author;
	};
	book* books;
	unsigned short numBooks;

public:
	Library();
	~Library();

	bool GetOut(int);
	unsigned short GetPg(int);
	unsigned short GetID(int);
	string GetTitle(int);
	string GetAuth(int);
	unsigned short GetNumB();

	void Add();
	void Delete();
	void Edit();


	void Rent(unsigned short a);


	virtual void SortAuth();

	virtual void SortTit();

	virtual void SortPg();

	virtual void SortID();

	void SortGen();

	void SortOut();



	virtual const void Display();// display all or specific genres

};

#endif
