#pragma once
#ifndef LIST_H
#define LIST_H
#include <iostream>

template <typename T>
class list
{
	struct Node
	{
		T data{};
		Node* next = nullptr;
		Node(T val) : data{ val } {}
		
	};

	Node* head = nullptr;
	Node* tail = nullptr;

public:

	list() {}
	list(T val) 
	{
		Node* newNode = new Node(val);
		head = tail = newNode;
	}


	void push_back(T val = {})
	{
		Node* newNode = new Node(val);

		if (!head)
		{
			head = tail = newNode;
			return;
		}

		tail->next = newNode;
		tail = newNode;

	}

	void push_front(T val = {})
	{
		Node* newNode = new Node(val);

		if (!head)
		{
			head = tail = newNode;
			return;
		}

		newNode->next = head;
		head = newNode;

	}

	T pop_front() {
		if (!head)
			return 0;

		if (head == tail) {
			T t = head->data;
			delete head;
			head = tail = nullptr;
			return t;
		}

		Node* cur = head;
		head = head->next;
		T dat = cur->data;
		delete cur;
		return dat;
	}

	T pop_back()
	{
		if (!head) return {};

		if (head == tail)
		{
			T dat = head->data;
			delete head;
			head = tail = nullptr;
			return dat;
		}

		Node* cur = head;
		Node* prev = nullptr;

		while (cur->next)
		{
			prev = cur;
			cur = cur->next;
		}

		T dat = cur->data;
		delete cur;
		tail = prev;
		tail->next = nullptr;
		return dat;
	}


	void print()
	{
		if (!head) return;

		Node* cur = head;
		while (cur)
		{
			std::cout << cur->data << " ";
			cur = cur->next;
		}
		std::cout << std::endl;

	}

	T operator[] (unsigned int ind)
	{
		if(head == nullptr) throw std::exception_ptr();

		Node* cur = head;
		if (ind == 0) return cur->data;

		for (int i = 0; i < ind; i++)
		{
			if (!cur->next) throw std::out_of_range("");
			cur = cur->next;
		}
		return cur->data;
	
	}

	void insert(unsigned int ind, T val)
	{

		if (head == nullptr)throw std::exception_ptr();

		
		if (ind == 0)
		{
			Node* newNode = new Node(val);
			newNode->next = head;
			head = newNode;
			return;
		}

		Node* cur = head;
		for (int i = 0; i < ind - 1; i++)
		{
			if (!cur->next) throw std::out_of_range("");
			cur = cur->next;
		}

		Node* newNode = new Node(val);
		newNode->next = cur->next;
		cur->next = newNode;

	}

	void remove(unsigned int ind)
	{
		if (ind == 0)
		{
			pop_front();
			return;
		}

		Node* cur = head;
		Node* prev = nullptr;

		for (int i = 0; i < ind; i++)
		{
			if (!cur->next) throw std::out_of_range("");
			prev = cur;
			cur = cur->next;
		}

		prev->next = cur->next;
		delete cur;

	}
	
	unsigned int find(T val)
	{
		unsigned int res{};
		Node* cur = head;
		while (cur->data != key)
		{
			cur = cur->next;
			res++;
		}
		return res;
	}

};

#endif