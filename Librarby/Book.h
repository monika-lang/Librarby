#pragma once
#include <iostream>
#include "Person.h";
using namespace std;

class Book
{
	string name;
	string author;
	string genre;
	bool in_library = true;
	Person* Grabber = nullptr;
public:
	Book() {};
	Book(string name, string author, string genre);

	string GetName();
	string GetAuthor();
	string GetGenre();
	Person* GetGrabber();

	void print();

	Book& operator=(const Book& other);

	void BookTaken(Person* other);
	void ReturnBook();
};


