#include "CLibrarian.h"
#include <iostream>
#include <fstream>
#include <iomanip>
#include <sstream>
#include <cstdlib>
#include <ctime>
#include <windows.h>
#pragma warning (disable: 4996);


using namespace std;

CLibrarian::CLibrarian(string log, string psw) {
	login = log;
	password = psw; 
}

CLibrarian::CLibrarian(const CLibrarian& librarian) {
	login = librarian.login;
	password = librarian.password;
}

CLibrarian::~CLibrarian() {

}

string CLibrarian::GetLogin() {
	return login; 
}

string CLibrarian::GetPassword() {
	return password;
}

void CLibrarian::SetLogin(string log) {
	login = log;
}

void CLibrarian::SetPassword(string psw) {
	password = psw;
}

void CLibrarian::loginCabinet() {
	cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;
	cout << "Ласкаво просимо у ваш робочий кабінет!\n";
	cout << "Будь ласка, введіть логін і пароль\n";
	cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;

	cout << "Логін:\n";
	cin >> login;
	SetLogin(login);

	cout << "Пароль:\n";
	cin >> password;
	SetPassword(password);

	if (login != "admin" || password != "1111") {
		cout << "Помилка входу!" << endl;
		exit(0);
	}
	else {
		cout << "Вхід виконано успішно!" << endl;
		cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;
	}
}

int CLibrarian::changeBookStatus() {
	SetConsoleOutputCP(1251);
	SetConsoleCP(1251);

	int choice;
	string genreFile;

	cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;
	cout << "Оберіть жанр книги, яку потрібно знайти:\n";
	cout << "1 - Фентезі\n";
	cout << "2 - Фантастика\n";
	cout << "3 - Детектив\n";
	cout << "4 - Поезія\n";
	cout << "5 - Пригодницькі\n";
	cout << "6 - Класика\n";
	cout << "7 - Роман\n";
	cout << "8 - Триллер\n";
	cout << "9 - Антична література\n";
	cout << "10 - Наукова література\n";
	cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;

	cin >> choice;
	cin.ignore();

	switch (choice) {
	case 1: genreFile = "Fantasy.txt"; break;
	case 2: genreFile = "Fiction.txt"; break;
	case 3: genreFile = "Detective.txt"; break;
	case 4: genreFile = "Poetry.txt"; break;
	case 5: genreFile = "Adventure.txt"; break;
	case 6: genreFile = "Classic.txt"; break;
	case 7: genreFile = "Novel.txt"; break;
	case 8: genreFile = "Thriller.txt"; break;
	case 9: genreFile = "Antique.txt"; break;
	case 10: {
		int num;

		cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;
		cout << "Виберіть тип наукової літератури:\n";
		cout << "1 - Документи\n";
		cout << "2 - Рукописи\n";
		cout << "3 - Технічна література\n";
		cout << "4 - Підручники\n";
		cout << "5 - Психологія\n";
		cout << "6 - Енциклопедії\n";
		cout << "7 - Словники\n";
		cout << "8 - Економіка\n";
		cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;

		cin >> num;
		cin.ignore();

		switch (num) {
		case 1: genreFile = "Documents.txt"; break;
		case 2: genreFile = "Manuscripts.txt"; break;
		case 3: genreFile = "Technical.txt"; break;
		case 4: genreFile = "Textbook.txt"; break;
		case 5: genreFile = "Psychology.txt"; break;
		case 6: genreFile = "Encyclopedia.txt"; break;
		case 7: genreFile = "Dictionary.txt"; break;
		case 8: genreFile = "Economy.txt"; break;
		default: cout << "Невірний вибір\n"; return -1;
		}
		break;
	}
	default: cout << "Невірний вибір\n"; return -1;
	}

	ifstream file(genreFile);
	if (!file.is_open()) {
		cout << "Файл неможливо відкрити" << endl;
		return -1;
	}

	cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;
	cout << "Наявні книги" << endl;
	cout << setfill('-') << setw(132) << "" << setfill(' ') << endl;

	cout << setw(12) << left << "Рік видання" << "|";
	cout << setw(20) << left << "Кількість сторінок" << "|";
	cout << setw(20) << left << "Автор" << "|";
	cout << setw(40) << left << "Назва книги" << "|";
	cout << setw(20) << left << "Жанр" << "|";
	cout << setw(15) << left << "Статус" << "|" << endl;

	cout << setfill('-') << setw(132) << "" << setfill(' ') << endl;

	string book;
	while (getline(file, book)) {
		stringstream ss(book);
		string year, pages, author, name, genre, status;

		getline(ss, year, ';');
		getline(ss, pages, ';');
		getline(ss, author, ';');
		getline(ss, name, ';');
		getline(ss, genre, ';');
		getline(ss, status);

		cout << setw(12) << left << year << "|"
			<< setw(20) << left << pages << "|"
			<< setw(20) << left << author << "|"
			<< setw(40) << left << name << "|"
			<< setw(20) << left << genre << "|"
			<< setw(15) << left << status << "|" << endl;
	}

	file.close();

	ifstream infile(genreFile);
	if (!infile.is_open()) {
		cout << "Файл неможливо відкрити" << endl;
		return -1;
	}

	ofstream tempFile("temp.txt");
	if (!tempFile.is_open()) {
		cout << "Не вдалося створити тимчасовий файл" << endl;
		infile.close();
		return -1;
	}

	cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;
	cout << "Введіть назву книжки, в якій бажаєте змінити статус: ";
	string changeStatus;
	getline(cin, changeStatus);

	string line;
	bool found = false;
	string newStatus;

	while (getline(infile, line)) {
		stringstream ss(line);
		string year, pages, author, name, genre, status;

		getline(ss, year, ';');
		getline(ss, pages, ';');
		getline(ss, author, ';');
		getline(ss, name, ';');
		getline(ss, genre, ';');
		getline(ss, status);

		if (name == changeStatus) {
			found = true;
			cout << "Вашу книгу знайдено: " << name << endl;

			cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;
			cout << "Змінити статус книги:" << endl;
			cout << "0 - нова" << endl;
			cout << "1 - читають" << endl;
			cout << "2 - повернена" << endl;
			cout << "3 - проблеми" << endl;
			cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;

			int statusChoice;
			cin >> statusChoice;
			cin.ignore();

			switch (statusChoice) {
			case 0: newStatus = "нова"; break;
			case 1: newStatus = "читають"; break;
			case 2: newStatus = "повернена"; break;
			case 3: newStatus = "проблеми"; break;
			default: cout << "Відповідь некоректна" << endl; continue;
			}

			status = newStatus;
		}

		tempFile << year << ';' << pages << ';' << author << ';' << name
			<< ';' << genre << ';' << status << endl;
	}

	if (found) {
		infile.close();
		tempFile.close();

		remove(genreFile.c_str());
		rename("temp.txt", genreFile.c_str());
		cout << "Статус книги змінено на " << newStatus << endl;
	}
	else {
		infile.close();
		tempFile.close();

		remove("temp.txt");
		cout << "Книгу не знайдено!" << endl;
	}

	return 0;
}


void CLibrarian::addBook() {
	SetConsoleOutputCP(1251);
	SetConsoleCP(1251);

	int choice;

	cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;
	cout << "Оберіть жанр книги, яку потрібно додати\n";
	cout << "1 - Фентезі\n";
	cout << "2 - Фантастика\n";
	cout << "3 - Детектив\n";
	cout << "4 - Поезія\n";
	cout << "5 - Пригодницькі\n";
	cout << "6 - Класика\n";
	cout << "7 - Роман\n";
	cout << "8 - Триллер\n";
	cout << "9 - Антична література\n";
	cout << "10 - Наукова література\n";
	cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;

	cin >> choice;

	switch (choice)  {
	case 1: {

		cout << "Рік: ";
		cin >> year;
		SetYear(year);

		cout << "Кількість сторінок:";
		cin >> pages;
		if (pages < 0) {
			cout << "Дані не коректні, спробуйте ще раз" << endl;
			cout << "Кількість сторінок: ";
			cin >> pages;
		}
		else if (pages > 0) {
			SetPages(pages);
		}

		cin.ignore();

		cout << "Автор:";
		getline(cin, author);
		SetAuthor(author);

		cin.ignore();

		cout << "Назва книжки:";
		getline(cin, name);
		SetName(name);

		cin.ignore();

		SetGenre("фентезі");

		SetStatus("нова");

		ofstream outfile("Fantasy.txt", ios::app);
		if (!outfile.is_open()) {
			cout << "Файл неможливо відкрити" << endl;
		}
		outfile << year << ';' << pages << ';' << author << ';' << name
			<< ';' << genre << ';' << status << endl;
		outfile.close();
		break;
	}
	case 2: {
		cout << "Рік: ";
		cin >> year;
		SetYear(year);

		cout << "Кількість сторінок: ";
		cin >> pages;
		if (pages < 0) {
			cout << "Дані не коректні, спробуйте ще раз" << endl;
			cout << "Кількість сторінок: ";
			cin >> pages;
		}
		else if (pages > 0) {
			SetPages(pages);
		}

		cin.ignore();

		cout << "Автор:";
		getline(cin, author);
		SetAuthor(author);

		cin.ignore();

		cout << "Назва книжки:";
		getline(cin, name);
		SetName(name);

		cin.ignore();

		SetGenre("фантастика");

		SetStatus("нова");

		cin.ignore();

		ofstream outfile("Fiction.txt", ios::app);
		if (!outfile.is_open()) {
			cout << "Файл неможливо відкрити" << endl;
		}
		outfile << year << ';' << pages << ';' << author << ';' << name
			<< ';' << genre << ';' << status << endl;
		outfile.close();
		break;
	}
	case 3: {
		cout << "Рік: ";
		cin >> year;
		SetYear(year);

		cout << "Кількість сторінок: ";
		cin >> pages;
		if (pages < 0) {
			cout << "Дані не коректні, спробуйте ще раз" << endl;
			cout << "Кількість сторінок: ";
			cin >> pages;
		}
		else if (pages > 0) {
			SetPages(pages);
		}

		cin.ignore();

		cout << "Автор:";
		getline(cin, author);
		SetAuthor(author);

		cin.ignore();

		cout << "Назва книжки:";
		getline(cin, name);
		SetName(name);

		cin.ignore();

		SetGenre("детектив");

		SetStatus("нова");

		cin.ignore();

		ofstream outfile("Detective.txt", ios::app);
		if (!outfile.is_open()) {
			cout << "Файл неможливо відкрити" << endl;
		}
		outfile << year << ';' << pages << ';' << author << ';' << name
			<< ';' << genre << ';' << status << endl;
		outfile.close();
		break;
	}
	case 4: {
		cout << "Рік: ";
		cin >> year;
		SetYear(year);

		cout << "Кількість сторінок: ";
		cin >> pages;
		if (pages < 0) {
			cout << "Дані не коректні, спробуйте ще раз" << endl;
			cout << "Кількість сторінок: ";
			cin >> pages;
		}
		else if (pages > 0) {
			SetPages(pages);
		}

		cin.ignore();

		cout << "Автор:";
		getline(cin, author);
		SetAuthor(author);

		cin.ignore();

		cout << "Назва книжки:";
		getline(cin, name);
		SetName(name);

		cin.ignore();

		SetGenre("поезія");

		SetStatus("нова");

		cin.ignore();

		ofstream outfile("Poetry.txt", ios::app);
		if (!outfile.is_open()) {
			cout << "Файл неможливо відкрити" << endl;
		}
		outfile << year << ';' << pages << ';' << author << ';' << name
			<< ';' << genre << ';' << status << endl;
		outfile.close();
		break;
	}
	case 5: {
		cout << "Рік: ";
		cin >> year;
		SetYear(year);

		cout << "Кількість сторінок: ";
		cin >> pages;
		if (pages < 0) {
			cout << "Дані не коректні, спробуйте ще раз" << endl;
			cout << "Кількість сторінок: ";
			cin >> pages;
		}
		else if (pages > 0) {
			SetPages(pages);
		}

		cin.ignore();

		cout << "Автор:";
		getline(cin, author);
		SetAuthor(author);

		cin.ignore();

		cout << "Назва книжки:";
		getline(cin, name);
		SetName(name);

		cin.ignore();

		SetGenre("пригодницькі");

		SetStatus("нова");

		cin.ignore();

		ofstream outfile("Adventure.txt", ios::app);
		if (!outfile.is_open()) {
			cout << "Файл неможливо відкрити" << endl;
		}
		outfile << year << ';' << pages << ';' << author << ';' << name
			<< ';' << genre << ';' << status << endl;
		outfile.close();
		break;
	}
	case 6: {
		cout << "Рік: ";
		cin >> year;
		SetYear(year);

		cout << "Кількість сторінок: ";
		cin >> pages;
		if (pages < 0) {
			cout << "Дані не коректні, спробуйте ще раз" << endl;
			cout << "Кількість сторінок: ";
			cin >> pages;
		}
		else if (pages > 0) {
			SetPages(pages);
		}

		cin.ignore();

		cout << "Автор:";
		getline(cin, author);
		SetAuthor(author);

		cin.ignore();

		cout << "Назва книжки:";
		getline(cin, name);
		SetName(name);

		cin.ignore();

		SetGenre("класика");

		SetStatus("нова");

		cin.ignore();

		ofstream outfile("Classic.txt", ios::app);
		if (!outfile.is_open()) {
			cout << "Файл неможливо відкрити" << endl;
		}
		outfile << year << ';' << pages << ';' << author << ';' << name
			<< ';' << genre << ';' << status << endl;
		outfile.close();
		break;
	}
	case 7: {
		cout << "Рік: ";
		cin >> year;
		SetYear(year);

		cout << "Кількість сторінок: ";
		cin >> pages;
		if (pages < 0) {
			cout << "Дані не коректні, спробуйте ще раз" << endl;
			cout << "Кількість сторінок: ";
			cin >> pages;
		}
		else if (pages > 0) {
			SetPages(pages);
		}

		cin.ignore();

		cout << "Автор:";
		getline(cin, author);
		SetAuthor(author);

		cin.ignore();

		cout << "Назва книжки:";
		getline(cin, name);
		SetName(name);

		cin.ignore();

		SetGenre("роман");

		SetStatus("нова");

		cin.ignore();

		ofstream outfile("Novel.txt", ios::app);
		if (!outfile.is_open()) {
			cout << "Файл неможливо відкрити" << endl;
		}
		outfile << year << ';' << pages << ';' << author << ';' << name
			<< ';' << genre << ';' << status << endl;
		outfile.close();
		break;
	}
	case 8: {
		cout << "Рік: ";
		cin >> year;
		SetYear(year);

		cout << "Кількість сторінок: ";
		cin >> pages;
		if (pages < 0) {
			cout << "Дані не коректні, спробуйте ще раз" << endl;
			cout << "Кількість сторінок: ";
			cin >> pages;
		}
		else if (pages > 0) {
			SetPages(pages);
		}

		cin.ignore();

		cout << "Автор:";
		getline(cin, author);
		SetAuthor(author);

		cin.ignore();

		cout << "Назва книжки:";
		getline(cin, name);
		SetName(name);

		cin.ignore();

		SetGenre("триллер");

		SetStatus("нова");

		cin.ignore();

		ofstream outfile("Thriller.txt", ios::app);
		if (!outfile.is_open()) {
			cout << "Файл неможливо відкрити" << endl;
		}
		outfile << year << ';' << pages << ';' << author << ';' << name
			<< ';' << genre << ';' << status << endl;
		outfile.close();
		break;
	}
	case 9: {
		cout << "Рік: ";
		cin >> year;
		SetYear(year);

		cout << "Кількість сторінок: ";
		cin >> pages;
		if (pages < 0) {
			cout << "Дані не коректні, спробуйте ще раз" << endl;
			cout << "Кількість сторінок: ";
			cin >> pages;
		}
		else if (pages > 0) {
			SetPages(pages);
		}

		cin.ignore();

		cout << "Автор:";
		getline(cin, author);
		SetAuthor(author);

		cin.ignore();

		cout << "Назва книжки:";
		getline(cin, name);
		SetName(name);

		cin.ignore();

		SetGenre("антична література");

		SetStatus("нова");

		cin.ignore();

		ofstream outfile("Antique.txt", ios::app);
		if (!outfile.is_open()) {
			cout << "Файл неможливо відкрити" << endl;
		}
		outfile << year << ';' << pages << ';' << author << ';' << name
			<< ';' << genre << ';' << status << endl;
		outfile.close();
		break;
	}
	case 10: {
		int num;

		cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;
		cout << "Виберіть тип наукової літератури:\n";
		cout << "1 - Документи\n";
		cout << "2 - Рукописи\n";
		cout << "3 - Технічна література\n";
		cout << "4 - Підручники\n";
		cout << "5 - Психологія\n";
		cout << "6 - Енциклопедії\n";
		cout << "7 - Словники\n";
		cout << "8 - Економіка\n";
		cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;

		cin >> num;

		switch (num) {
		case 1: {
			cout << "Рік: ";
			cin >> year;
			SetYear(year);

			cout << "Кількість сторінок: ";
			cin >> pages;
			if (pages < 0) {
				cout << "Дані не коректні, спробуйте ще раз" << endl;
				cout << "Кількість сторінок: ";
				cin >> pages;
			}
			else if (pages > 0) {
				SetPages(pages);
			}

			cin.ignore();

			cout << "Автор:";
			getline(cin, author);
			SetAuthor(author);

			cin.ignore();

			cout << "Назва книжки:";
			getline(cin, name);
			SetName(name);

			cin.ignore();

			SetGenre("документи");

			SetStatus("нова");

			cin.ignore();

			ofstream outfile("Documents.txt", ios::app);
			if (!outfile.is_open()) {
				cout << "Файл неможливо відкрити" << endl;
			}
			outfile << year << ';' << pages << ';' << author << ';' << name
				<< ';' << genre << ';' << status << endl;
			outfile.close();
			break;
		}
		case 2: {
			cout << "Рік: ";
			cin >> year;
			SetYear(year);

			cout << "Кількість сторінок: ";
			cin >> pages;
			if (pages < 0) {
				cout << "Дані не коректні, спробуйте ще раз" << endl;
				cout << "Кількість сторінок: ";
				cin >> pages;
			}
			else if (pages > 0) {
				SetPages(pages);
			}

			cin.ignore();

			cout << "Автор:";
			getline(cin, author);
			SetAuthor(author);

			cin.ignore();

			cout << "Назва книжки:";
			getline(cin, name);
			SetName(name);

			cin.ignore();

			SetGenre("рукописи");

			SetStatus("нова");

			cin.ignore();

			ofstream outfile("Manuscripts.txt", ios::app);
			if (!outfile.is_open()) {
				cout << "Файл неможливо відкрити" << endl;
			}
			outfile << year << ';' << pages << ';' << author << ';' << name
				<< ';' << genre << ';' << status << endl;
			outfile.close();
			break;
		}
		case 3: {
			cout << "Рік: ";
			cin >> year;
			SetYear(year);

			cout << "Кількість сторінок: ";
			cin >> pages;
			if (pages < 0) {
				cout << "Дані не коректні, спробуйте ще раз" << endl;
				cout << "Кількість сторінок: ";
				cin >> pages;
			}
			else if (pages > 0) {
				SetPages(pages);
			}

			cin.ignore();

			cout << "Автор:";
			getline(cin, author);
			SetAuthor(author);

			cin.ignore();

			cout << "Назва книжки:";
			getline(cin, name);
			SetName(name);

			cin.ignore();

			SetGenre("технічна література");

			SetStatus("нова");

			cin.ignore();

			ofstream outfile("Technical.txt", ios::app);
			if (!outfile.is_open()) {
				cout << "Файл неможливо відкрити" << endl;
			}
			outfile << year << ';' << pages << ';' << author << ';' << name
				<< ';' << genre << ';' << status << endl;
			outfile.close();
			break;
		}
		case 4: {
			cout << "Рік: ";
			cin >> year;
			SetYear(year);

			cout << "Кількість сторінок: ";
			cin >> pages;
			if (pages < 0) {
				cout << "Дані не коректні, спробуйте ще раз" << endl;
				cout << "Кількість сторінок: ";
				cin >> pages;
			}
			else if (pages > 0) {
				SetPages(pages);
			}

			cin.ignore();

			cout << "Автор:";
			getline(cin, author);
			SetAuthor(author);

			cin.ignore();

			cout << "Назва книжки:";
			getline(cin, name);
			SetName(name);

			cin.ignore();

			SetGenre("підручники");

			SetStatus("нова");

			cin.ignore();

			ofstream outfile("Textbook.txt", ios::app);
			if (!outfile.is_open()) {
				cout << "Файл неможливо відкрити" << endl;
			}
			outfile << year << ';' << pages << ';' << author << ';' << name
				<< ';' << genre << ';' << status << endl;
			outfile.close();
			break;
		}
		case 5: {
			cout << "Рік: ";
			cin >> year;
			SetYear(year);

			cout << "Кількість сторінок: ";
			cin >> pages;
			if (pages < 0) {
				cout << "Дані не коректні, спробуйте ще раз" << endl;
				cout << "Кількість сторінок: ";
				cin >> pages;
			}
			else if (pages > 0) {
				SetPages(pages);
			}

			cin.ignore();

			cout << "Автор:";
			getline(cin, author);
			SetAuthor(author);

			cin.ignore();

			cout << "Назва книжки:";
			getline(cin, name);
			SetName(name);

			cin.ignore();

			SetGenre("психологія");

			SetStatus("нова");

			cin.ignore();

			ofstream outfile("Psychology.txt", ios::app);
			if (!outfile.is_open()) {
				cout << "Файл неможливо відкрити" << endl;
			}
			outfile << year << ';' << pages << ';' << author << ';' << name
				<< ';' << genre << ';' << status << endl;
			outfile.close();
			break;
		}
		case 6: {
			cout << "Рік: ";
			cin >> year;
			SetYear(year);

			cout << "Кількість сторінок: ";
			cin >> pages;
			if (pages < 0) {
				cout << "Дані не коректні, спробуйте ще раз" << endl;
				cout << "Кількість сторінок: ";
				cin >> pages;
			}
			else if (pages > 0) {
				SetPages(pages);
			}

			cin.ignore();

			cout << "Автор:";
			getline(cin, author);
			SetAuthor(author);

			cin.ignore();

			cout << "Назва книжки:";
			getline(cin, name);
			SetName(name);

			cin.ignore();

			SetGenre("енциклопедії");

			SetStatus("нова");

			cin.ignore();

			ofstream outfile("Encyclopedia.txt", ios::app);
			if (!outfile.is_open()) {
				cout << "Файл неможливо відкрити" << endl;
			}
			outfile << year << ';' << pages << ';' << author << ';' << name
				<< ';' << genre << ';' << status << endl;
			outfile.close();
			break;
		}
		case 7: {
			cout << "Рік: ";
			cin >> year;
			SetYear(year);

			cout << "Кількість сторінок: ";
			cin >> pages;
			if (pages < 0) {
				cout << "Дані не коректні, спробуйте ще раз" << endl;
				cout << "Кількість сторінок: ";
				cin >> pages;
			}
			else if (pages > 0) {
				SetPages(pages);
			}

			cin.ignore();

			cout << "Автор:";
			getline(cin, author);
			SetAuthor(author);

			cin.ignore();

			cout << "Назва книжки:";
			getline(cin, name);
			SetName(name);

			cin.ignore();

			SetGenre("словники");

			SetStatus("нова");

			cin.ignore();

			ofstream outfile("Dictionary.txt", ios::app);
			if (!outfile.is_open()) {
				cout << "Файл неможливо відкрити" << endl;
			}
			outfile << year << ';' << pages << ';' << author << ';' << name
				<< ';' << genre << ';' << status << endl;
			outfile.close();
			break;
		}
		case 8: {
			cout << "Рік: ";
			cin >> year;
			SetYear(year);

			cout << "Кількість сторінок: ";
			cin >> pages;
			if (pages < 0) {
				cout << "Дані не коректні, спробуйте ще раз" << endl;
				cout << "Кількість сторінок: ";
				cin >> pages;
			}
			else if (pages > 0) {
				SetPages(pages);
			}

			cin.ignore();

			cout << "Автор:";
			getline(cin, author);
			SetAuthor(author);

			cin.ignore();

			cout << "Назва книжки:";
			getline(cin, name);
			SetName(name);

			cin.ignore();

			SetGenre("економіка");

			SetStatus("нова");

			cin.ignore();

			ofstream outfile("Economy.txt", ios::app);
			if (!outfile.is_open()) {
				cout << "Файл неможливо відкрити" << endl;
			}
			outfile << year << ';' << pages << ';' << author << ';' << name
				<< ';' << genre << ';' << status << endl;
			outfile.close();
			break;
		}
		}

	}

	}
	
}

int CLibrarian::deleteBook() {
	SetConsoleOutputCP(1251);
	SetConsoleCP(1251);

	int choice;
	string genreFile;

	cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;
	cout << "Оберіть жанр книги, в якої є проблеми:\n";
	cout << "1 - Фентезі\n";
	cout << "2 - Фантастика\n";
	cout << "3 - Детектив\n";
	cout << "4 - Поезія\n";
	cout << "5 - Пригодницькі\n";
	cout << "6 - Класика\n";
	cout << "7 - Роман\n";
	cout << "8 - Триллер\n";
	cout << "9 - Антична література\n";
	cout << "10 - Наукова література\n";
	cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;

	cin >> choice;
	cin.ignore();

	switch (choice) {
	case 1: genreFile = "Fantasy.txt"; break;
	case 2: genreFile = "Fiction.txt"; break;
	case 3: genreFile = "Detective.txt"; break;
	case 4: genreFile = "Poetry.txt"; break;
	case 5: genreFile = "Adventure.txt"; break;
	case 6: genreFile = "Classic.txt"; break;
	case 7: genreFile = "Novel.txt"; break;
	case 8: genreFile = "Thriller.txt"; break;
	case 9: genreFile = "Antique.txt"; break;
	case 10: {
		int num;
		cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;
		cout << "Виберіть тип наукової літератури:\n";
		cout << "1 - Документи\n";
		cout << "2 - Рукописи\n";
		cout << "3 - Технічна література\n";
		cout << "4 - Підручники\n";
		cout << "5 - Психологія\n";
		cout << "6 - Енциклопедії\n";
		cout << "7 - Словники\n";
		cout << "8 - Економіка\n";
		cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;
		cin >> num;
		cin.ignore();
		switch (num) {
		case 1: genreFile = "Documents.txt"; break;
		case 2: genreFile = "Manuscripts.txt"; break;
		case 3: genreFile = "Technical.txt"; break;
		case 4: genreFile = "Textbook.txt"; break;
		case 5: genreFile = "Psychology.txt"; break;
		case 6: genreFile = "Encyclopedia.txt"; break;
		case 7: genreFile = "Dictionary.txt"; break;
		case 8: genreFile = "Economy.txt"; break;
		default: cout << "Невірний вибір\n"; return -1;
		}
		break;
	}
	default: cout << "Невірний вибір\n"; return -1;
	}

	cout << "Введіть назву книжки, яку потрібно видалити: ";
	string bookToDelete;
	getline(cin, bookToDelete);

	ifstream infile(genreFile);
	if (!infile.is_open()) {
		cout << "Файл неможливо відкрити" << endl;
		return -1;
	}

	ofstream tempFile("temp.txt");
	if (!tempFile.is_open()) {
		cout << "Не вдалося створити тимчасовий файл" << endl;
		infile.close();
		return -1;
	}

	
	bool found = false;
	string line;

	while (getline(infile, line)) {
		stringstream ss(line);
		string year, pages, author, name, genre, status;

		getline(ss, year, ';');
		getline(ss, pages, ';');
		getline(ss, author, ';');
		getline(ss, name, ';');
		getline(ss, genre, ';');
		getline(ss, status);

		if (name == bookToDelete) {
			found = true;
			cout << "Книгу знайдено для видалення: " << name << endl;
			continue;
		}

		tempFile << year << ';' << pages << ';' << author << ';' << name
			<< ';' << genre << ';' << status << endl;
	}

	infile.close();
	tempFile.close();

	if (found) {
		remove(genreFile.c_str());
		rename("temp.txt", genreFile.c_str());
		cout << "Книга успішно видалена!" << endl;
	}
	else {
		remove("temp.txt");
		cout << "Книгу не знайдено!" << endl;
	}
}                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                 