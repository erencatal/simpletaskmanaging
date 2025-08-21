#ifndef MANAGER_H
#define MANAGER_H
#include <string>
#include <vector>
class Manager {
private:

	std::string status;
	std::string name;
	std::string description;
	int id;
	static int nextId;

public:
	Manager(const std::string& name, const std::string& description, const std::string& status = "undone");

	//DONT FORGET STD::

	void addTask(std::string name, std::string description);
	void setStatus(const std::string& newStatus);
	void RemoveTask(int idwannaremove);
	int getId() const;

	std::string getName() const;

	std::string getStatus() const;

	std::string getDescription() const;

	std::vector<Manager> tasks;
	void listAll();
	void updateStatusById(int idwannachange, const std::string& newStatus);
	

};

#endif // !MANAGER_H
