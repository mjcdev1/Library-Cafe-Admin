#include "SciFi.h"

SciFi::SciFi(Library l1)
{
	for (unsigned short s = 0; s < l1.GetNumB(); s++)
	{
		if (books[s].genre[4])
			numGBooks = numGBooks + 1;
	}

	gBooks = new book[numGBooks];

	for (unsigned short s = 0; s < numGBooks; s++)
	{
		for (unsigned short b = 0; b < l1.GetNumB(); b++)
		{
			if (books[b].genre[4])
			{
				gBooks[s].author = l1.GetAuth(b);
				gBooks[s].ident = l1.GetID(b);
				gBooks[s].out = l1.GetOut(b);
				gBooks[s].pages = l1.GetPg(b);
				gBooks[s].title = l1.GetTitle(b);
			}
		}
		for (unsigned short b = 0; b < 4; b++)
			gBooks[s].genre[b] = 0;

		gBooks[s].genre[4] = 1;
	}

}
SciFi::~SciFi()
{

}
void SciFi::SortAuth()
{
	book temp;
	for (unsigned short a = 0; a < (numGBooks - 1);a++)
	{
		temp = gBooks[0];
		for (unsigned short b = 0; b < (numGBooks - 1); b++)
		{
			if (gBooks[b].author > gBooks[b + 1].author)
			{
				temp = gBooks[b];
				gBooks[b].author = gBooks[b + 1].author;
				gBooks[b].title = gBooks[b + 1].title;
				gBooks[b].ident = gBooks[b + 1].ident;
				gBooks[b].out = gBooks[b + 1].out;
				gBooks[b].pages = gBooks[b + 1].pages;
				for (unsigned short i = 0; i < 5; i++)
					gBooks[b].genre[i] = gBooks[b + 1].genre[i];


				gBooks[b + 1].author = temp.author;
				gBooks[b + 1].title = temp.title;
				gBooks[b + 1].ident = temp.ident;
				gBooks[b + 1].out = temp.out;
				gBooks[b + 1].pages = temp.pages;
				for (unsigned short i = 0; i < 5; i++)
					gBooks[b + 1].genre[i] = temp.genre[i];
			}
		}
	}

}
void SciFi::SortTit()
{
	book temp;
	for (unsigned short a = 0; a < (numGBooks - 1);a++)
	{
		temp = gBooks[0];
		for (unsigned short b = 0; b < (numGBooks - 1); b++)
		{
			if (gBooks[b].title > gBooks[b + 1].title)
			{
				temp = gBooks[b];
				gBooks[b].author = gBooks[b + 1].author;
				gBooks[b].title = gBooks[b + 1].title;
				gBooks[b].ident = gBooks[b + 1].ident;
				gBooks[b].out = gBooks[b + 1].out;
				gBooks[b].pages = gBooks[b + 1].pages;



				gBooks[b + 1].author = temp.author;
				gBooks[b + 1].title = temp.title;
				gBooks[b + 1].ident = temp.ident;
				gBooks[b + 1].out = temp.out;
				gBooks[b + 1].pages = temp.pages;

			}
		}
	}

}
void SciFi::SortPg()
{
	book temp;
	for (unsigned short a = 0; a < (numGBooks - 1);a++)
	{
		temp = gBooks[0];
		for (unsigned short b = 0; b < (numGBooks - 1); b++)
		{
			if (gBooks[b].pages > gBooks[b + 1].pages)
			{
				temp = gBooks[b];
				gBooks[b].author = gBooks[b + 1].author;
				gBooks[b].title = gBooks[b + 1].title;
				gBooks[b].ident = gBooks[b + 1].ident;
				gBooks[b].out = gBooks[b + 1].out;
				gBooks[b].pages = gBooks[b + 1].pages;

				gBooks[b + 1].author = temp.author;
				gBooks[b + 1].title = temp.title;
				gBooks[b + 1].ident = temp.ident;
				gBooks[b + 1].out = temp.out;
				gBooks[b + 1].pages = temp.pages;
			}
		}
	}
}
void SciFi::SortID()
{
	book temp;
	for (unsigned short a = 0; a < (numGBooks - 1);a++)
	{
		temp = gBooks[0];
		for (unsigned short b = 0; b < (numGBooks - 1); b++)
		{
			if (books[b].ident > books[b + 1].ident)
			{
				temp = gBooks[b];
				gBooks[b].author = gBooks[b + 1].author;
				gBooks[b].title = gBooks[b + 1].title;
				gBooks[b].ident = gBooks[b + 1].ident;
				gBooks[b].out = gBooks[b + 1].out;
				gBooks[b].pages = gBooks[b + 1].pages;

				gBooks[b + 1].author = temp.author;
				gBooks[b + 1].title = temp.title;
				gBooks[b + 1].ident = temp.ident;
				gBooks[b + 1].out = temp.out;
				gBooks[b + 1].pages = temp.pages;
			}
		}
	}

}
const void SciFi::Display() // display non-fiction books
{
	for (unsigned short i = 0; i < numGBooks; i++)
	{
		cout << gBooks[i].title << endl;
		cout << ' ' << "Written by " << gBooks[i].author << endl;
		cout << ' ' << gBooks[i].pages << " pages" << endl;
		cout << ' ' << "Non-Fiction" << endl;
		cout << ' ' << "ID #" << gBooks[i].ident << endl;
		cout << ' ' << "Rented " << gBooks[i].out << endl;
	}
}