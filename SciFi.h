#ifndef SCIFI_H_
#define SCIFI_H_
#include "Library.h"
class SciFi :public Library
{
private:
	book* gBooks;
	unsigned short numGBooks = 0;
public:
	SciFi(Library);
	~SciFi();

	void SortAuth() override;
	void SortTit() override;
	void SortPg()override;
	void SortID() override;

	const void Display() override;// display Sci-fi books

};

#endif