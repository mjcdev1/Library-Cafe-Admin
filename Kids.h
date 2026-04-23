#ifndef KIDS_H_
#define KIDS_H_
#include "Library.h"
class Kids :public Library
{
private:
	book* gBooks;
	unsigned short numGBooks = 0;
public:
	Kids(Library);
	~Kids();

	void SortAuth() override;
	void SortTit() override;
	void SortPg()override;
	void SortID() override;

	const void Display() override;// display Sci-fi books

};

#endif