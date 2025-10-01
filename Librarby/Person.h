#pragma once
#include <iostream>
#include <string>
using namespace std;
class Person
{
	string Name;
	string Surname;
	int id;
	int borrowed_books = 0;
	int total_visits = 0;
public:
	Person();
	Person(string Name, string Surname, int id);
	Person(const Person& other);

	string GetPersonName();
	string GetPersonSurname();
	int GetTotalVisits();

	//Lets the person borrow the book, while also checking if they have passed the limits of books
	bool GetBook();
	//Returns
	void Returned();

	
};

