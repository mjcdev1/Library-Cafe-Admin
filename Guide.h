#ifndef GUIDE_H_
#define GUIDE_H_
#include "Library.h"
class Guide :public Library
{
private:
	book* gBooks;
	unsigned short numGBooks = 0;
public:
	Guide(Library);
	~Guide();

	void SortAuth() override;
	void SortTit() override;
	void SortPg()override;
	void SortID() override;

	const void Display() override;// display Sci-fi books

};

#endif