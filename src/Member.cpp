#include "Member.h"

Member::Member()
{
	myBook = NULL;
}

void Member::getMember()
{
	getBasic();
	cout<<"Enter Member ID: ";
	cin>>memId;
}

void Member::showMember()
{
	showBasic();
	cout<<"Member ID: "<<memId<<endl;
	if(myBook != NULL)
	{
		cout<<"Borrowed Book: "<<endl;
		myBook->showBook();
	}
	else
	{
		cout<<"No book borrowed"<<endl;
	}
}

void Member::borrowBook(Book& b)
{
	if(b.checkTaken())
	{
		throw "Book already taken by someone else";
	}
	b.takeBook();
	myBook = &b;
}

void Member::returnMyBook()
{
	if(myBook == NULL)
	{
		throw "No book to return";
	}
	myBook->returnBook();
	myBook = NULL;
}

