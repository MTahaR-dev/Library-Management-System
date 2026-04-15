#include "Book.h"
#include "Staff.h"
#include "Member.h"

int main()
{
	Book b1;
	Staff s1;
	Member m1;
	int choice;

	do
	{
		cout<<"\n----- Library Menu -----"<<endl;
		cout<<"1. Enter Book Info"<<endl;
		cout<<"2. Enter Staff Info"<<endl;
		cout<<"3. Enter Member Info"<<endl;
		cout<<"4. Show Details"<<endl;
		cout<<"5. Exit"<<endl;
		cout<<"Enter choice: ";
		cin>>choice;

		try
		{
			if(choice==1)
			{
				b1.getBook();
			}
			else if(choice==2)
			{
				s1.getStaff();
			}
			else if(choice==3)
			{
				m1.getMember();
			}
			else if(choice==4)
			{
				cout<<"\n--- Staff Details ---"<<endl;
				s1.showStaff();
				cout<<"\n--- Member Details ---"<<endl;
				m1.showMember();
			}
			else if(choice==5)
			{
				cout<<"Exiting..."<<endl;
			}
			else
			{
				cout<<"Invalid choice"<<endl;
			}
		}
		catch(const char* msg)
		{
			cout<<"Error: "<<msg<<endl;
		}

	}while(choice!=0);

	return 0;
}

