#include "Person.h"

void Person::getBasic()
{
	cout<<"Enter name: ";
	cin.ignore();
	getline(cin, name);
	cout<<"Enter age: ";
	cin>>age;
}

void Person::showBasic()
{
	cout<<"Name: "<<name<<endl;
	cout<<"Age: "<<age<<endl;
}

