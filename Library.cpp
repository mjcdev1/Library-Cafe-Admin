#include "Library.h"
#include<iomanip>
Library::Library()
{
	numBooks = 5;
	books = new book[numBooks];
	for(short i=0; i < 5; i++)
		books[i].genre[i] = 1;

	books[0].title = "a";
	books[0].author = "A";
	books[0].ident = 0;
	books[0].pages = 476;

	books[1].title = "b";
	books[1].author = "B";
	books[1].ident = 1;
	books[1].pages = 576;

	books[2].title = "c";
	books[2].author = "C";
	books[2].ident = 2;
	books[2].pages = 466;

	books[3].title = "d";
	books[3].author = "D";
	books[3].ident = 3;
	books[3].pages = 470;

	books[4].title = "e";
	books[4].author = "E";
	books[4].ident = 4;
	books[4].pages = 47;
}
Library::~Library()
{

}


bool Library::GetOut(int i)
{
	return books[i].out;
}
unsigned short Library::GetPg(int i)
{
	return books[i].pages;
}
unsigned short Library::GetID(int i)
{
	return books[i].ident;
}
string Library::GetTitle(int i)
{
	return books[i].title;
}
string Library::GetAuth(int i)
{
	return books[i].author;
}
unsigned short Library::GetNumB()
{
	return numBooks;
}



void Library::Add()
{
	// creates the new book array, 1 size larger
	book* newBooksArray = new book[numBooks + 1];

	//loops through to assign all the old books to the new books array
	for (int i = 0; i < numBooks; i++) {
		newBooksArray[i] = books[i];
	}

	// adding a new book with its fields
	cout << "Enter title of new book: ";
	cin >> newBooksArray[numBooks].title;

	cout << "Enter author of new book: ";
	cin >> newBooksArray[numBooks].author;

	cout << "Enter page count of new book: ";
	cin >> newBooksArray[numBooks].pages;

	cout << "Enter identifier of new book: ";
	cin >> newBooksArray[numBooks].ident;

	// looping through each genre to set default to false
	for (int i = 0; i < 5; i++) {
		newBooksArray[numBooks].genre[i] = false;
	}

	// selecting genre of the new book 
	int genreID = 0;
	cout << "Enter the genre of the new book: " << endl;
	cout << "0. Fantasy: " << endl;
	cout << "1. Guide " << endl;
	cout << "2. Kids" << endl;
	cout << "3. Non Fiction" << endl;
	cout << "4. Science Fiction" << endl;
	cin >> genreID;

	newBooksArray[numBooks].genre[genreID] = true;

	newBooksArray[numBooks].out = false;

	// delete original books array and reassign it to the updated books array
	delete[] books;
	books = newBooksArray;

	numBooks++;

	cout << "Added book with identifier " << newBooksArray[numBooks - 1].ident << endl;
}
void Library::Delete()
{
	unsigned short identToDelete = 0;
	cout << "Enter the identifier of the book to delete: ";
	cin >> identToDelete;

	int foundBook = 0;
	int bookIndex = 0;

	// loop through book count to find a matching identifier
	for (int i = 0; i < numBooks; i++) {
		if (books[i].ident == identToDelete) {
			bookIndex = i;
			foundBook = 1;
		}
	}

	// state if the book was not found and end the function 
	if (!foundBook) {
		cout << "Book with identifier " << identToDelete << " does not exist" << endl;
		return;
	}

	// for simplicity, just replace the book with the last book in the array
	books[bookIndex] = books[numBooks - 1];

	// make a temporary array, one size smaller
	book* tempBookArray = new book[numBooks - 1];

	// loop through and assign all books to new smaller array
	for (int i = 0; i < numBooks - 1; i++) {
		tempBookArray[i] = books[i];
	}

	// delete original books and reassign it to the temp books array
	delete[] books;
	books = tempBookArray;

	numBooks--;

	cout << "Deleted book with identifier " << identToDelete << endl;

}
void Library::Edit()
{
		/*
	      The beginning of this function uses the same logic as the delete function
	      */
	unsigned short identToEdit = 0;
	cout << "Enter the identifier of the book to edit: ";
	cin >> identToEdit;

	int foundBook = 0;
	int bookIndex = 0;

	for (int i = 0; i < numBooks; i++) {
		if (books[i].ident == identToEdit) {
			bookIndex = i;
			foundBook = 1;
		}
	}

	if (!foundBook) {
		cout << "Book with identifier " << identToEdit << " does not exist" << endl;
		return;
	}

	// selecting field to edit 
	int fieldToEdit = 0;
	cout << "Enter the field to edit: " << endl;
	cout << "1. Title: " << endl;
	cout << "2. Author " << endl;
	cout << "3. Page Count" << endl;
	cout << "4. Genre" << endl;
	cin >> fieldToEdit;

	switch (fieldToEdit) {
	case 1:
		cout << "Enter updated title of book: ";
		cin >> books[bookIndex].title;
		break;
	case 2:
		cout << "Enter updated author of book: ";
		cin >> books[bookIndex].author;
		break;
	case 3:
		cout << "Enter updated page count of book: ";
		cin >> books[bookIndex].pages;
		break;
	case 4:
	{
		// same logic from add function, looping through each genre at that index and setting to false
		for (int i = 0; i < 5; i++) {
			books[bookIndex].genre[i] = false;
		}

		// selecting updated genre of book
		int genreID = 0;
		cout << "Enter updated genre of book:  " << endl;
		cout << "0. Fantasy: " << endl;
		cout << "1. Guide " << endl;
		cout << "2. Kids" << endl;
		cout << "3. Non Fiction" << endl;
		cout << "4. Science Fiction" << endl;
		cin >> genreID;

		books[bookIndex].genre[genreID] = true;
		break;
	}
	default:
		cout << "Not an option" << endl;
		break;
	}

	cout << "Edited book with identifier " << identToEdit << endl;
}

void Library::Rent(unsigned short a)
{
	bool ret =0;
	unsigned short i = 0;
	cout << "Are you renting(0) or returning(1)? ";
	cin >> ret;
	while (a != books[i].ident)
	{
		i++;
	}
	if (!ret)
	{
		if (!(books[i].out))
		{
			books[i].out = 1;
			cout << "The book " << books[i].title << " has been rented out!" << endl;
		}
		else
		{
			cout << "The book " << books[i].title << " has already been rented out!" << endl;
		}
	}
	else
		if (books[i].out)
		{
			books[i].out = 0;
			cout << "Thank you for returning " << books[i].title << " !" << endl;
		}
}


void Library::SortAuth()
{
	book temp;
	for (unsigned short a = 0; a < (numBooks - 1);a++)
	{
		temp = books[0];
		for (unsigned short b = 0; b < (numBooks - 1); b++)
		{
			if (books[b].author > books[b+1].author)
			{
				temp = books[b];
				books[b].author = books[b + 1].author;
				books[b].title = books[b + 1].title;
				books[b].ident = books[b + 1].ident;
				books[b].out = books[b + 1].out;
				books[b].pages = books[b + 1].pages;
				for (unsigned short i = 0; i < 5; i++)
					books[b].genre[i] = books[b + 1].genre[i];


				books[b+1].author = temp.author;
				books[b+1].title = temp.title;
				books[b+1].ident = temp.ident;
				books[b+1].out = temp.out;
				books[b+1].pages = temp.pages;
				for (unsigned short i = 0; i < 5; i++)
					books[b+1].genre[i] = temp.genre[i];
			}
		}
	}
}

void Library::SortID()
{
	book temp;
	for (unsigned short a = 0; a < (numBooks - 1);a++)
	{
		temp = books[0];
		for (unsigned short b = 0; b < (numBooks - 1); b++)
		{
			if (books[b].ident > books[b + 1].ident)
			{
				temp = books[b];
				books[b].author = books[b + 1].author;
				books[b].title = books[b + 1].title;
				books[b].ident = books[b + 1].ident;
				books[b].out = books[b + 1].out;
				books[b].pages = books[b + 1].pages;
				for (unsigned short i = 0; i < 5; i++)
					books[b].genre[i] = books[b + 1].genre[i];


				books[b + 1].author = temp.author;
				books[b + 1].title = temp.title;
				books[b + 1].ident = temp.ident;
				books[b + 1].out = temp.out;
				books[b + 1].pages = temp.pages;
				for (unsigned short i = 0; i < 5; i++)
					books[b + 1].genre[i] = temp.genre[i];
			}
		}
	}
}

void Library::SortPg()
{
	book temp;
	for (unsigned short a = 0; a < (numBooks - 1);a++)
	{
		temp = books[0];
		for (unsigned short b = 0; b < (numBooks - 1); b++)
		{
			if (books[b].pages > books[b + 1].pages)
			{
				temp = books[b];
				books[b].author = books[b + 1].author;
				books[b].title = books[b + 1].title;
				books[b].ident = books[b + 1].ident;
				books[b].out = books[b + 1].out;
				books[b].pages = books[b + 1].pages;
				for (unsigned short i = 0; i < 5; i++)
					books[b].genre[i] = books[b + 1].genre[i];


				books[b + 1].author = temp.author;
				books[b + 1].title = temp.title;
				books[b + 1].ident = temp.ident;
				books[b + 1].out = temp.out;
				books[b + 1].pages = temp.pages;
				for (unsigned short i = 0; i < 5; i++)
					books[b + 1].genre[i] = temp.genre[i];
			}
		}
	}
}

void Library::SortTit()
{
	book temp;
	for (unsigned short a = 0; a < (numBooks - 1);a++)
	{
		temp = books[0];
		for (unsigned short b = 0; b < (numBooks - 1); b++)
		{
			if (books[b].title > books[b + 1].title)
			{
				temp = books[b];
				books[b].author = books[b + 1].author;
				books[b].title = books[b + 1].title;
				books[b].ident = books[b + 1].ident;
				books[b].out = books[b + 1].out;
				books[b].pages = books[b + 1].pages;
				for (unsigned short i = 0; i < 5; i++)
					books[b].genre[i] = books[b + 1].genre[i];


				books[b + 1].author = temp.author;
				books[b + 1].title = temp.title;
				books[b + 1].ident = temp.ident;
				books[b + 1].out = temp.out;
				books[b + 1].pages = temp.pages;
				for (unsigned short i = 0; i < 5; i++)
					books[b + 1].genre[i] = temp.genre[i];
			}
		}
	}
}

void Library::SortGen()
{
	book temp;
	for (unsigned short a = 0; a < (numBooks - 1);a++)
	{
		temp = books[0];
		for (unsigned short b = 0; b < (numBooks - 1); b++)
		{
			if (books[b].genre[b] < books[b + 1].genre[b])
			{
				temp = books[b];
				books[b].author = books[b + 1].author;
				books[b].title = books[b + 1].title;
				books[b].ident = books[b + 1].ident;
				books[b].out = books[b + 1].out;
				books[b].pages = books[b + 1].pages;
				for (unsigned short i = 0; i < 5; i++)
					books[b].genre[i] = books[b + 1].genre[i];


				books[b + 1].author = temp.author;
				books[b + 1].title = temp.title;
				books[b + 1].ident = temp.ident;
				books[b + 1].out = temp.out;
				books[b + 1].pages = temp.pages;
				for (unsigned short i = 0; i < 5; i++)
					books[b + 1].genre[i] = temp.genre[i];
			}
		}
	}
}
void Library::SortOut()
{
	book temp;
	for (unsigned short a = 0; a < (numBooks - 1);a++)
	{
		temp = books[0];
		for (unsigned short b = 0; b < (numBooks - 1); b++)
		{
			if (books[b].out > books[b + 1].out)
			{
				temp = books[b];
				books[b].author = books[b + 1].author;
				books[b].title = books[b + 1].title;
				books[b].ident = books[b + 1].ident;
				books[b].out = books[b + 1].out;
				books[b].pages = books[b + 1].pages;
				for (unsigned short i = 0; i < 5; i++)
					books[b].genre[i] = books[b + 1].genre[i];


				books[b + 1].author = temp.author;
				books[b + 1].title = temp.title;
				books[b + 1].ident = temp.ident;
				books[b + 1].out = temp.out;
				books[b + 1].pages = temp.pages;
				for (unsigned short i = 0; i < 5; i++)
					books[b + 1].genre[i] = temp.genre[i];
			}
		}
	}
}

const void Library::Display()
{
	for (unsigned short i = 0; i < numBooks; i++)
	{
		cout << books[i].title << endl;
		cout <<' ' << "Written by " << books[i].author << endl;
		cout << ' ' << books[i].pages << " pages" << endl;
		if (books[i].genre[0])
			cout << ' ' << "Fantasy" << endl;
		else if (books[i].genre[1])
			cout << ' ' << "Guide" << endl;
		else if (books[i].genre[2])
			cout << ' ' << "Kids" << endl;
		else if (books[i].genre[3])
			cout << ' ' << "Non-Fiction" << endl;
		else if (books[i].genre[4])
			cout << ' ' << "Science Fiction" << endl;
		cout << ' ' << "ID #" << books[i].ident << endl;
		cout << ' ' << "Rented " << books[i].out << endl;
	}
} 
