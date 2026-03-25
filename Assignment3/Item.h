#pragma once
#include <string>

class Item
{
public:
	Item(std::string name = "", int price = 0);
	void PrintInfo() const;
private:
	std::string name_;
	int price_;
};


