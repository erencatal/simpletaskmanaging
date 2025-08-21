#include<iostream>
#include"manager.h"
#include<string>
#include<vector>
#include<limits>
#include<cstdlib>
using namespace std;

void clearscreen() {
#ifdef _WIN32
	system("cls");
#else
	system("clear");
#endif
}

int main() {
	Manager tsk("nametest","testdecr");
	int token;
	do
	{
		clearscreen();
		cout << "        A SIMPLE PROGRAM FOR MANAGING DAILY TASKS" << endl;
		cout << "******------******------******------******------******" << endl << endl;
		cout << "Please Enter What action you want to do" << endl;
		cout << "Type 1 to add a new task" << endl;
		cout << "Type 2 to list all the tasks" << endl;
		cout << "Type 3 to remove a task by id" << endl;
		cout << "Type 4 to change a tasks status" << endl;
		cout << "Type 5 to exit the program" << endl;

		cin >> token;
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		switch (token) {
		case 1: {
			string name;
			string description;

			cout << "please enter the name of your task " << endl;
			getline(cin, name);
			cout << "please enter the description of your task" << endl;
			getline(cin, description);
			tsk.addTask(name, description);
			break;
		}
		case 2: {
			clearscreen();
			tsk.listAll();
			char tkn2;
			cout << "type b to go back " << endl;
			cin >> tkn2;
			if (tkn2 == 'b') {
				break;
			}

		}
		case 3: {
			clearscreen();
			tsk.listAll();
			cout << endl << endl << endl;
			int removal;
			cout << "please choose id you wanna remove" << endl;
			cin >> removal;
			tsk.RemoveTask(removal);
			break;
		}
		case 4: {
			clearscreen();
			tsk.listAll();
			cout << endl << endl;
			int idc;
			cout << "please enter the id you want to change tasks status " << endl;
			cin >> idc;
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			string newstat;
			cout << "please enter what you want to change status to  " << endl;
			getline(cin, newstat);
			tsk.updateStatusById(idc, newstat);
			break;
		}
		case 5: {
			return -1;

		}
		default: {
			clearscreen();
			cout << "please enter proper number !!!" << endl;
			break;
		}


		}
	
	}	while (token != 5);
	

	return 0;
}