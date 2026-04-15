#include "Staff.h"

void Staff::getStaff()
{
	getBasic();
	cout<<"Enter post: ";
	cin.ignore();
	getline(cin, post);
}

void Staff::showStaff()
{
	showBasic();
	cout<<"Post: "<<post<<endl;
}

