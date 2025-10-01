#include "Book.h"

Book::Book(string name, string author, string genre)
{
	this->name = name;
	this->author = author;
	this->genre = genre;
	in_library = true;
	Grabber = nullptr;
}

string Book::GetName()
{
	return name;
}

string Book::GetAuthor()
{
	return author;
}

string Book::GetGenre()
{
	return genre;
}

Person*Book::GetGrabber()
{
	return Grabber;
}

void Book::print()
{
	cout << "----------------------------------\n";
	printf("Book name: %s\nAuthor: %s\nGenre: %s\n", name.c_str(), author.c_str(), genre.c_str());
	cout << "In library: "; 
	in_library ? cout << "Yes.\n" :  cout << "No.\n";
	if (!in_library) {
		cout << "Grabber: " << Grabber->GetPersonName().c_str() << endl;
	}
	cout << "----------------------------------";
}

Book& Book::operator=(const Book& other)
{
	if (this == &other) return *this;
	if (Grabber != nullptr) delete Grabber;

	name = other.name;
	author = other.author;
	genre = other.genre;
	in_library = other.in_library;
}

void Book::BookTaken(Person* other)
{
	if (Grabber != nullptr) 
	{
		cout << "Book is already taken.\n";
		return;
	}
	if (!(other->GetBook())) {
		cout << "Person has already passed the limit of three books per person.\n";
		return;
	}
	Grabber = other;
	in_library = false;

}

void Book::ReturnBook()
{
	if (Grabber == nullptr) {
		cout << "Book is already in library.";
		return;
	}
	Grabber->Returned();
	in_library = true;
	Grabber = nullptr;
}


