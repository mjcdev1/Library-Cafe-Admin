// Library_V1.cpp
// Tristan Fyfe, Matthew Cunningham, Mitch Vonlukawiecki
#include <iostream>
#include"Library.h"
#include"SciFi.h"
#include"Fanta.h"
#include"Guide.h"
#include"Non-Fiction.h"
#include"Kids.h"

void SortM(Library*,unsigned short*);
void RentM(Library*, unsigned short*);

void LibM(Library*, unsigned short*);
void FantaM(Library*, unsigned short*);
void GuideM(Library*, unsigned short*);
void KidM(Library*, unsigned short*);
void NonFM(Library*, unsigned short*);
void SciM(Library*, unsigned short*);


int libMenu()
{
	Library l1;
	unsigned short dec = 0;
	cout << "\nWelcome to the MTM Library!" << endl;
	while (dec != 7)
	{
		cout << "Please select an option below" << endl;
		cout << "1.Add" << endl << "2.Delete" << endl << "3.Edit" << endl << "4.Display Books" << endl;
		cout << "5.Rent" << endl << "6.Sort" << endl << "7.Return to Main Menu" << endl;

		cout << "Please enter the number of your choice: ";
		cin >> dec;
		cout << "\n";
		switch (dec)
		{
		case 1: l1.Add();
			break;
		case 2: l1.Delete();
			break;
		case 3: l1.Edit();
			break;
		case 4: l1.Display();
			break;
		case 5: RentM(&l1,&dec);
			break;
		case 6: SortM(&l1,&dec);
			break;
		default:
			break;
		}
	}
	return 0;
}

void RentM(Library* l1,unsigned short* dec)
{
	
	(*l1).Display();

	cout << "n/";
	cout << "Please enter the ID # of the book you would like to rent: ";
	cin >> *dec;

	(*l1).Rent(*dec);
}

void SortM(Library* l1,unsigned short* dec)
{
	
	cout << "How would you like to sort the books?" << endl;
	cout << "1. Authour" << endl << "2.Title" << endl << "3. Number of pages" << endl;
	cout << "4.Genre" << endl << "5.Book ID" << endl << "6.Rent status" << endl << "7.Specific Genre" << endl;

	cout << "Please enter the number of your chosen sorting method: ";
	cin >> *dec;

	while (*dec != 8) {
		switch (*dec)
		{
		case 1: (*l1).SortAuth();
			break;
		case 2: (*l1).SortTit();
			break;
		case 3: (*l1).SortPg();
			break;
		case 4: (*l1).SortGen();
			break;
		case 5: (*l1).SortID();
			break;
		case 6: (*l1).SortOut();
			break;
		case 7: LibM(l1, dec);
			break;
		default: //
			break;
		}
	}
}

void LibM(Library* l1, unsigned short* dec)
{

	while (*dec != 6) {

		cout << "/n" << endl;
		cout << "Please select the genre" << endl;
		cout << "1.Fantasy" << endl << "2.Guide" << endl << "3.Kids" << endl;
		cout << "4.Non-Fiction" << endl << "5.Sci-Fi" << endl << "6.Exit" << endl;
		cin >> *dec;


		switch (*dec)
		{
		case 1: FantaM(l1, dec);
			break;
		case 2: GuideM(l1, dec);
			break;
		case 3: KidM(l1, dec);
			break;
		case 4: NonFM(l1, dec);
			break;
		case 5: SciM(l1, dec);
			break;
		default:
			break;
		}
	}
}


void FantaM(Library* l1, unsigned short* dec)
{
	Fanta f1(*l1);

	cout << "/n" << endl;
	cout << "How would you like to sort the books?" << endl;
	cout << "1. Authour" << endl << "2.Title" << endl << "3. Number of pages" << endl;
	cout << "4.Genre" << endl << "5.Book ID" << endl << "6.Rent status" << endl << "7.Display" << endl << "8.Exit" << endl;

	while (*dec != 8) {

		cout << "Please enter the number of your chosen sorting method: ";
		cin >> *dec;

		switch (*dec)
		{
		case 1: f1.SortAuth();
			break;
		case 2: f1.SortTit();
			break;
		case 3: f1.SortPg();
			break;
		case 4:f1.SortGen();
			break;
		case 5: f1.SortID();
			break;
		case 6: f1.SortOut();
			break;
		case 7: f1.Display();
			break;
		default:
			break;
		}
	}
}


void GuideM(Library* l1, unsigned short* dec)
{
	Fanta g1(*l1);

	cout << "/n" << endl;
	cout << "How would you like to sort the books?" << endl;
	cout << "1. Authour" << endl << "2.Title" << endl << "3. Number of pages" << endl;
	cout << "4.Genre" << endl << "5.Book ID" << endl << "6.Rent status" << endl << "7.Display" << endl << "8.Exit" << endl;
	while (*dec != 8) 
	{
		cout << "Please enter the number of your chosen sorting method: ";
	    cin >> *dec;


		switch (*dec)
		{
		case 1: g1.SortAuth();
			break;
		case 2: g1.SortTit();
			break;
		case 3: g1.SortPg();
			break;
		case 4: g1.SortGen();
			break;
		case 5: g1.SortID();
			break;
		case 6: g1.SortOut();
			break;
		case 7: g1.Display();
			break;
		default:
			break;
		}
	}
}


void KidM(Library* l1, unsigned short* dec)
{
	Fanta k1(*l1);

	cout << "/n" << endl;
	cout << "How would you like to sort the books?" << endl;
	cout << "1. Authour" << endl << "2.Title" << endl << "3. Number of pages" << endl;
	cout << "4.Genre" << endl << "5.Book ID" << endl << "6.Rent status" << endl << "7.Display" << endl << "8.Exit" << endl;

	while (*dec != 8) {

		cout << "Please enter the number of your chosen sorting method: ";
		cin >> *dec;


		switch (*dec)
		{
		case 1: k1.SortAuth();
			break;
		case 2: k1.SortTit();
			break;
		case 3: k1.SortPg();
			break;
		case 4: k1.SortGen();
			break;
		case 5: k1.SortID();
			break;
		case 6: k1.SortOut();
			break;
		case 7: k1.Display();
			break;
		default:
			break;
		}
	}
}


void NonFM(Library* l1, unsigned short* dec)
{
	Fanta n1(*l1);

	cout << "/n" << endl;
	cout << "How would you like to sort the books?" << endl;
	cout << "1. Authour" << endl << "2.Title" << endl << "3. Number of pages" << endl;
	cout << "4.Genre" << endl << "5.Book ID" << endl << "6.Rent status" << endl << "7.Display" << endl << "8.Exit" << endl;

	while (*dec != 8) {

		cout << "Please enter the number of your chosen sorting method: ";
		cin >> *dec;

		switch (*dec)
		{
		case 1: n1.SortAuth();
			break;
		case 2: n1.SortTit();
			break;
		case 3: n1.SortPg();
			break;
		case 4: n1.SortGen();
			break;
		case 5: n1.SortID();
			break;
		case 6: n1.SortOut();
			break;
		case 7: n1.Display();
			break;
		default:
			break;
		}
	}
}


void SciM(Library* l1, unsigned short* dec)
{
	Fanta s1(*l1);

	cout << "/n" << endl;
	cout << "How would you like to sort the books?" << endl;
	cout << "1. Authour" << endl << "2.Title" << endl << "3. Number of pages" << endl;
	cout << "4.Genre" << endl << "5.Book ID" << endl << "6.Rent status" << endl << "7.Display" << endl << "8.Exit" << endl;
	while(*dec != 8)
	{
		cout << "Please enter the number of your chosen sorting method: ";
		cin >> *dec;

		switch (*dec)
		{
		case 1: s1.SortAuth();
			break;
		case 2: s1.SortTit();
			break;
		case 3: s1.SortPg();
			break;
		case 4: s1.SortGen();
			break;
		case 5: s1.SortID();
			break;
		case 6: s1.SortOut();
			break;
		case 7: s1.Display();
			break;
		default:
			break;
		}
	}
}