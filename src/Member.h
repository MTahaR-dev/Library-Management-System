#ifndef MEMBER_H
#define MEMBER_H

#include "Person.h"
#include "Book.h"

class Member : public Person
{
private:
	int memId;
	Book* myBook;

public:
	Member();
	void getMember();
	void showMember();
	void borrowBook(Book&);
	void returnMyBook();
};

#endif

