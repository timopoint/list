#include <iostream>
#include "List.h"

int main()
{
	list<int>l1;

	try 
	{
		l1.insert(12, 12);
	}
	catch (...)
	{}

	l1.push_back(8);
	l1.push_back(7);
	l1.push_back(6);
	l1.push_back(5);
	l1.push_back(4);
	l1.push_back(3);
	l1.push_back();

	try
	{
		l1.insert(12, 12);
	}
	catch(...) {}

	try
	{ 
		l1.insert(3, 12);
	}
	catch (...) {}
	
	l1.print();
	std::cout << l1.pop_front() << " " << l1.pop_back() << "\n";
	l1.print();

	std::cout << l1[3] << '\n';

	l1.remove(0);
	l1.print();
	l1.remove(2);
	l1.print();
}