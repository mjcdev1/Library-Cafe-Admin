#ifndef FANTA_H_
#define FANTA_H_
#include "Library.h"
class Fanta :public Library
{
private:
	book* gBooks;
	unsigned short numGBooks = 0;
public:
	Fanta(Library);
	~Fanta();

	void SortAuth() override;
	void SortTit() override;
	void SortPg()override;
	void SortID() override;

	const void Display() override;// display Sci-fi books

};

#endif