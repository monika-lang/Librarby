#include "Librarby.h"

int Menu() {
	cout << "1. Add stuff to the library lists." << endl;
	cout << "2. Show Library lists" << endl;
	cout << "3. Search for a book(s) using a list." << endl;
	cout << "4. Which of the visitors come here the most?" << endl;
	cout << "5. Log the return of a book from the library" << endl;
	cout << "6. Log the borrowing of a book from the library" << endl;
	cout << "7. Exit program" << endl;
	cout << "Enter the number to do the action: ";
	int index;
	cin >> index;
	return index;
}

int Listmenu() {
	cout << "1. Book list" << endl;
	cout << "2. Author list" << endl;
	cout << "3. Genre list" << endl;
	cout << "4. Visitor list" << endl;
	cout << "Enter number: ";
	int select;
	cin >> select;
	return select;
}

int main() {
	
	Librarby library(10);

	bool isExit = false;

	while (!isExit) {
		system("cls");
		int selection = Menu();

		if (selection == 1) {
			system("cls");
			cout << "Select to which list you want to add elements\n";
			int select = Listmenu();
			while (select < 1 || select > 4) {
				system("cls");
				cout << "Out of range selection. Please try again.";
				select = Listmenu();
			}
			system("cls");
			if (select == 1) {
				Book temp = library.Makebook();
				library.addBook(temp);
			}
			else if (select == 2) {
				string temp;
				cout << "Enter the Authors name: ";
				getline(cin, temp);
				library.AddAuthor(temp);
			}
			else if (select == 3) {
				string temp;
				cout << "Enter the name of the genre: ";
				getline(cin, temp);
				library.AddGenre(temp);
			}
			else if (select == 4) {
				Person temp = library.MakePerson();
				library.AddPerson(temp);
			}
			system("pause");
		}
		else if (selection == 2) {
			system("cls");
			cout << "Select which list do you wish to see the materials off: ";
			int select = Listmenu();

			while (select < 1 || select > 4) {
				system("cls");
				cout << "Out of range selection. Please try again.";
				select = Listmenu();
			}
			system("cls");
			if (select == 1) {
				library.ShowBooks();
			}
			else if (select == 2) {
				library.ShowAuthors();
			}
			else if (select == 3) {
				library.ShowGenres();
			}
			else if (select == 4) {
				library.ShowPeople();
			}
			system("pause");
		}
		else if (selection == 3) {
			system("cls");

			int select = Listmenu();
			
			if (select == 1 && library.GetBookAmmount() == 0) {
				cout << "The book list is empty." << endl;
				continue;
				system("pause");
			}
			else if (selection == 2 && library.GetAuthorammount() == 0) {
				cout << "The author list is empty." << endl;
				continue;
				system("pause");
			}
			else if (selection == 3 && library.GetGenreAmmount() == 0) {
				cout << "The genre list is empty." << endl;
				continue;
				system("pause");
			}
			else if (selection == 4 && library.GetPeopleAmmount() == 0) {
				cout << "The people list is empty." << endl;
				continue;
				system("pause");
			}
			switch (select) {
			case 1:
				library.ShowBooks();
				break;
			case 2:
				library.ShowAuthors();
				break;
			case 3:
				library.ShowGenres();
				break;
			case 4:
				library.ShowPeople();
				break;
			}

			cout << "Search for the book by using its ";
			switch (select) {
			case 1:
				cout << "name to look for it: ";
				break;
			case 2:
				cout << "author to look for it: ";
				break;
			case 3:
				cout << "genre to look for it: ";
				break;
			case 4:
				cout << "grabber's name to look for it: ";
				break;
			}
			cin.ignore();
			string search;
			getline(cin, search);

			library.SearchBooks(search, select);

			system("pause");
		}
		else if (selection == 4) {
			system("cls");
			bool empty = false;
			if (library.GetPeopleAmmount() == 0) {
				empty = true;
			}
			if (!empty) {
				cout << library.BiggestVisitor().GetPersonName() << " is the biggest visitor in this library." << endl;
			}
			else {
				cout << "The people list is empty.";
			}
			system("pause");
		}
		else if (selection == 5) {
			system("cls");
			library.ShowBooks();
			cout << "Type the number of the book on the list (0 - " << library.GetBookAmmount() << ") that a visitor returned: ";
			int index;
			cin >> index;
			library.ReturnBook(index);
			system("pause");
		}
		else if (selection == 6) {
			system("cls");
			library.ShowBooks();
			cout << "Type the number of the book on the list (0 - " << library.GetBookAmmount() << ") that you want to give to someone: ";
			int index;
			cin >> index;
			int sel = 0;
			if (library.GetPeopleAmmount() == 0) {
				sel = 2;
			}
			if (sel != 2) {
				cout << "1. Select Person\n2. Add Person to the log and instantly give the book to them\n";
				cout << "Enter a number: ";
				cin >> sel;
			}
			library.GiveBook(index, sel);
			system("pause");
		}
		else if (selection == 7) {
			cout << "See ya later mate!\n";
			system("pause");
			isExit = true;
		}
	}

}