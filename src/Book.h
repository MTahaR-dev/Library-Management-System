#ifndef BOOK_H
#define BOOK_H

#include<iostream>
using namespace std;

class Book
{
	private:
		string title;
		string writer;
		int bookId;
		bool isTaken;
	
	public:
		Book();
		void getBook();
		void showBook();
		bool checkTaken();
		void takeBook();
		void returnBook();
};

#endif

