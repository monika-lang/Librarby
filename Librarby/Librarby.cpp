#include "Librarby.h"

Librarby::Librarby()
{
	books = nullptr;
	authors = nullptr;
	genres = nullptr;
	people = nullptr;
	max_books = 0;
	book_ammount = 0;
	max_authors = 0;
	author_ammount = 0;
	max_genres = 0;
	genre_ammount = 0;
	max_people = 0;
	people_ammount = 0;
}

Librarby::Librarby(int size)
{
	max_books = size;
	books = new Book[max_books];
	book_ammount = 0;
	max_authors = 1;
	authors = new string[max_authors];
	author_ammount = 0;
	max_genres = 1;
	genres = new string[max_genres];
	genre_ammount = 0;
	max_people = 1;
	people = new Person[max_people];
	people_ammount = 0;
}

Book Librarby::Makebook()
{
	cout << "Enter the name of the book: ";
	cin.ignore();
	string name;
	getline(cin, name);
	cout << "Enter the name of the author: ";
	string author;
	getline(cin, author);
	cout << "Enter the genre of the book: ";
	string genre;
	getline(cin, genre);

	Book temp(name, author, genre);

	return temp;
}

Person Librarby::MakePerson()
{

	string Name;
	string Surname;
	int id;
	cout << "Enter the name of the person: ";
	cin.ignore();
	getline(cin, Name);
	cout << "Enter the surname of the person: ";
	getline(cin, Surname);
	cout << "Enter the library id number of the person: ";
	cin >> id;

	Person temp(Name, Surname, id);
	return temp;
}

void Librarby::ShowBooks()
{
	cout << "{ ";
	for (int i = 0; i < book_ammount; i++) {
		cout << books[i].GetName() << ", ";
	}
	cout << "}\n";
}

void Librarby::ShowAuthors()
{
	cout << "{ ";
	for (int i = 0; i < author_ammount; i++) {
		cout << authors[i] << ", ";
	}
	cout << "}";
}

void Librarby::ShowGenres()
{
	cout << "{ ";
	for (int i = 0; i < genre_ammount; i++) {
		cout << genres[i] << ", ";
	}
	cout << "}";
}

void Librarby::ShowPeople()
{
	cout << "{ ";
	for (int i = 0; i < people_ammount; i++) {
		cout << people[i].GetPersonName() << ", ";
	}
	cout << "}";
}

void Librarby::GiveBook(int index, int selection)
{
	if (selection == 1) {
		string select;
		ShowPeople();
		bool same = false;
		int counter = 0;
		int person;
		while (!same) {
			if (counter == 5) {
				cout << "You've tried to give the book to a non existent visitor in the library 5 times, probably try to add their log first, and then try to give them the book.\n";
				return;
			}
			cout << "Select which person you wish to give this book: ";
			getline(cin, select);


			for (int i = 0; i < people_ammount; i++) {
				if (people[i].GetPersonName().compare(select) == 0) {
					person = i;
					same = true;
					break;
				}
			}
			counter++;
		}

		books[index].BookTaken(&(people[person]));
	}
	else {
		Person temp = MakePerson();

		AddPerson(temp);

		books[index].BookTaken(&(temp));
	}
	if (books[index].GetGrabber() != nullptr) {
		cout << books[index].GetGrabber()->GetPersonName() << " " << books[index].GetGrabber()->GetPersonSurname() << " got the book " << books[index].GetName() << endl;
	}
}

void Librarby::ReturnBook(int index)
{
	cout << books[index].GetGrabber()->GetPersonName() << " " << books[index].GetGrabber()->GetPersonSurname() << " returned the book " << books[index].GetName() << endl;
	books[index].ReturnBook();
}

int Librarby::GetBookAmmount()
{
	return book_ammount;
}

int Librarby::GetAuthorammount()
{
	return author_ammount;
}

int Librarby::GetGenreAmmount()
{
	return genre_ammount;
}

int Librarby::GetPeopleAmmount()
{
	return people_ammount;
}

void Librarby::SearchBooks(string search, int select)
{
	
	if (select == 1) {
		int book_index = -1;
		for (int i = 0; i < book_ammount; i++) {
			if (books[i].GetName().compare(search) == 0) {
				book_index = i;
				break;
			}
		}
		books[book_index].print();
	}
	else if (select == 2) {
		for (int i = 0; i < author_ammount; i++) {
			if (authors[i].compare(search) == 0) {
				for (int j = 0; j < book_ammount; j++) {
					if (books[i].GetAuthor().compare(search)) {
						books[i].print();
					}
				}
				break;
			}
		}
	}
	else if (select == 3) {
		for (int i = 0; i < genre_ammount; i++) {
			if (genres[i].compare(search) == 0) {
				for (int j = 0; j < book_ammount; j++) {
					if (books[i].GetGenre().compare(search) == 0) {
						books[i].print();
					}
				}
			}
		}
	}
	else if (select == 4) {
		for (int i = 0; i < people_ammount; i++) {
			if (people[i].GetPersonName().compare(search) == 0) {
				for (int j = 0; j < book_ammount; j++) {
					if (books[i].GetGrabber()->GetPersonName().compare(search) == 0) {
						books[i].print();
					}
				}
			}
		}
	}
}

Person Librarby::BiggestVisitor()
{
	int visits = 0;
	int index = -1;

	for (int i = 0; i < people_ammount; i++) {
		if (people[i].GetTotalVisits() > visits) {
			visits = people[i].GetTotalVisits();
			index = i;
		}
	}

	return people[index];
}


void Librarby::addBook(Book& book)
{
	if (book_ammount == max_books) {
		Book* temp = new Book[max_books * 2];

		for (int i = 0; i < max_books; i++) {
			temp[i] = books[i];
		}
		max_books *= 2;
		temp[book_ammount++] = book;
		delete[] books;
		books = temp;
	}
	else {
		books[book_ammount++] = book;
	}
	bool same = false;
	for (int i = 0; i <author_ammount; i++) {
		if (authors[i].compare(book.GetAuthor())) {
			same = true;
		}
	}
	if (!same) {
		AddAuthor(book.GetAuthor());
	}
	same = false;
	
	for (int i = 0; i < genre_ammount; i++) {
		if (genres[i].compare(book.GetGenre())) {
			same = true;
		}
	}

	if (!same) {
		AddGenre(book.GetGenre());
	}

}

void Librarby::AddAuthor(string author)
{
	if (max_authors == author_ammount) {
		string* temp = new string[max_authors * 2];

		for (int i = 0; i < max_authors; i++) {
			temp[i] = authors[i];
		}
		max_authors *= 2;
		temp[author_ammount++] = author;
		delete[] authors;
		authors = temp;
		return;
	}
	authors[author_ammount++] = author;
	
}

void Librarby::AddGenre(string genre)
{
	if (max_genres == genre_ammount) {
		string* temp = new string[max_genres * 2];

		for (int i = 0; i < max_genres; i++) {
			temp[i] = genres[i];
		}
		max_genres *= 2;
		temp[genre_ammount++] = genre;
		delete[] genres;
		genres = temp;
	}
	else {
		genres[genre_ammount++] = genre;
	}
}

void Librarby::AddPerson(Person person)
{
	if (max_people == people_ammount) {
		Person* temp = new Person[max_people * 2];

		for (int i = 0; i < people_ammount; i++) {
			temp[i] = people[i];
		}
		max_people *= 2;
		temp[people_ammount++] = person;
		delete[] people;
		people = temp;
	}
	else {
		people[people_ammount++] = person;
	}
}



Librarby::~Librarby()
{
	delete[] books;
	delete[] authors;
	delete[] genres;
	delete[] people;
}
