#pragma once
#include "Book.h"
#include "Person.h"
class Librarby
{
	Book* books;
	string* authors;
	string* genres;
	Person* people;
	int max_books;
	int book_ammount;
	int max_authors;
	int author_ammount;
	int max_genres;
	int genre_ammount;
	int max_people;
	int people_ammount;

public:
	Librarby();
	Librarby(int size);

	Book Makebook();
	Person MakePerson();

	void ShowBooks();
	void ShowAuthors();
	void ShowGenres();
	void ShowPeople();

	void GiveBook(int index, int selection);
	void ReturnBook(int index);

	int GetBookAmmount();
	int GetAuthorammount();
	int GetGenreAmmount();
	int GetPeopleAmmount();

	void SearchBooks(string search, int select);

	Person BiggestVisitor();

	void addBook(Book& book);
	void AddAuthor(string author);
	void AddGenre(string genre);
	void AddPerson(Person);


	~Librarby();
};

