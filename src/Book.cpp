#include "Book.h"

Book::Book()
{
	title = "";
	writer = "";
	bookId = 0;
	isTaken = false;
}

void Book::getBook()
{
	cout<<"Enter book title: ";
	cin.ignore();
	getline(cin, title);
	cout<<"Enter writer name: ";
	getline(cin, writer);
	cout<<"Enter book ID: ";
	cin>>bookId;
}

void Book::showBook()
{
	cout<<"Title: "<<title<<endl;
	cout<<"Writer: "<<writer<<endl;
	cout<<"Book ID: "<<bookId<<endl;
	cout<<"Status: "<<(isTaken ? "Taken" : "Available")<<endl;
}

bool Book::checkTaken()
{
	return isTaken;
}

void Book::takeBook()
{
	if(isTaken)
	{
		throw "Book already taken";
	}
	isTaken = true;
}

void Book::returnBook()
{
	if(!isTaken)
	{
		throw "Book is not taken";
	}
	isTaken = false;
}

