#ifndef STAFF_H
#define STAFF_H

#include "Person.h"

class Staff : public Person
{
private:
	string post;

public:
	void getStaff();
	void showStaff();
};

#endif

