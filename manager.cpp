#include "manager.h"
#include<iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;



	int Manager::nextId = 1;

	Manager::Manager(const std::string& name, const std::string& description, const std::string& status)
		: id(nextId++), name(name), description(description), status(status) {
	}

	void Manager::addTask(string name, string description) {
		tasks.emplace_back(name, description);
	}
	int Manager::getId() const {
		return id;

	}
	string Manager::getName() const {
		return name;
	}
	 string Manager::getStatus() const
	{
		return status;
	}
	 string Manager::getDescription() const {
		 return description;
	 }
	void Manager::RemoveTask(int idwannaremove) 
	{
		auto it = remove_if(tasks.begin(), tasks.end(), [idwannaremove](const Manager& t) {return t.getId() == idwannaremove; });

		if (it != tasks.end()) {
			tasks.erase(it, tasks.end());
			cout << "task deleted successfully" << endl;
		}
		else {
			cout << "no such task with that id" << endl;
		}
		//yo pierre you wanna come out here!
	}
	void Manager::setStatus(const string& newStatus)
	{
		status = newStatus;

	}
	void Manager::listAll() {
		cout << "id/ name / description / Status" << endl;
		for (const auto& task : tasks) {

			cout << task.getId() << "		";
			cout << task.getName() << "		";
			cout << task.getDescription() << "		";
			cout << task.getStatus() << "		" << endl;
		}

	}

	void Manager::updateStatusById(int idwannachange,const string& newStatus) {
		for (auto& task : tasks) {
			if (task.getId() == idwannachange) {
				task.setStatus(newStatus);
				cout << "tasks status changed successfully" << endl;
				return;

			}

		}





	}



		