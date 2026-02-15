#include"Queue.h"
using namespace std;
int main()
{
	Queue Q1;
	int option;
	char choice;

	do
	{

		cout << "***Enter your choice" << endl;
		cout << "Press 1 for Add data" << endl;
		cout << " Press 2  to delete data" << endl;
		cout << " Press 3  to see the front data" << endl;
		cout << " Press 4  to Display all data" << endl;
		cin >> option;

		switch (option)
		{
		case 1:
			int data;
			cout << "Enter the  data" << endl;
			cin >> data;
			Q1.enque(data);
			cout << "Data added successfully" << endl;
			break;

		case 2:
			Q1.deque();
			cout << "Data is removed successfully" << endl;
			break;

		case 3:
			Q1.peek();
			break;
		case 4:
			cout << "************** ALL DATA **************" << endl << endl;
			Q1.Display();
			break;
		}
		cout << "If you wan to see main menu again press Y other wise Program exited" << endl;
		cin >> choice;
	} while (choice == 'Y' || choice == 'y');
} 
