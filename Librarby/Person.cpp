#include "Person.h"
#include <iostream>
#include <string>
using namespace std;

Person::Person()
{
	
}

Person::Person(string Name, string Surname, int id)
{
	this->Name = Name;
	this->Surname = Surname;
	this->id = id;
}

Person::Person(const Person& other)
{
	Name = other.Name;
	Surname = other.Surname;
	id = other.id;
	borrowed_books = other.borrowed_books;
	total_visits = other.total_visits;
}

string Person::GetPersonName()
{
	return Name;
}

string Person::GetPersonSurname()
{
	return Surname;
}

int Person::GetTotalVisits()
{
	return total_visits;
}


bool Person::GetBook()
{
	if (borrowed_books == 3) {
		return false;
	}
	borrowed_books += 1;
	total_visits += 1;
	return true;
}

void Person::Returned()
{
	if (borrowed_books == 0) return;
	borrowed_books -= 1;
	total_visits += 1;
}
