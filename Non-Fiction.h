#ifndef NON_FICTION_H_
#define NON_FICTION_H_
#include "Library.h"
class NonF :public Library
{
private:
	book* gBooks;
	unsigned short numGBooks = 0;
public:
	NonF(Library);
	~NonF();

	void SortAuth() override;
	void SortTit() override;
	void SortPg()override;
	void SortID() override;

	const void Display() override;// display Sci-fi books

};

#endif