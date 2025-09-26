#include "CClient.h"
#include <iostream>
#include <fstream>
#include <iomanip>
#include <sstream>
#include <cstdlib>
#include <ctime>
#include <windows.h>
#pragma warning (disable: 4996);

CClient::CClient(string cn, string sn) {
	name = cn; 
	surname = sn;
}

CClient::CClient(const CClient& client) {
	name = client.name;
	surname = client.surname;
}

CClient::~CClient() {
	 
}

string CClient::GetName() {
	return name;
}

string CClient::GetSurname() {
	return surname;
}

void CClient::SetName(string cn) {
	name = cn;
}

void CClient::SetSurname(string sn) {
	surname = sn;
}

int CClient::checkBooksAvailable() {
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

    cout << "Наявні книги" << endl;
    cout << setfill('-') << setw(132) << "" << setfill(' ') << endl;

    cout << setw(12) << left << "Рік видання" << "|";
    cout << setw(20) << left << "Кількість сторінок" << "|";
    cout << setw(20) << left << "Автор" << "|";
    cout << setw(40) << left << "Назва книги" << "|";
    cout << setw(20) << left << "Жанр" << "|";
    cout << setw(15) << left << "Статус" << "|" << endl;

    cout << setfill('-') << setw(132) << "" << setfill(' ') << endl;

    ifstream infile(genreFile);
    if (!infile.is_open()) {
        cout << "Файл неможливо відкрити" << endl;
        return -1;
    }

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

        if (status == "нова" || status == "повернена") {
            cout << setw(12) << left << year << "|"
                << setw(20) << left << pages << "|"
                << setw(20) << left << author << "|"
                << setw(40) << left << name << "|"
                << setw(20) << left << genre << "|"
                << setw(15) << left << status << "|" << endl;
        }
    }

    infile.close();
    return 0;
}

int CClient::takeBook() {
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

    cout << "Наявні книги" << endl;
    cout << setfill('-') << setw(132) << "" << setfill(' ') << endl;

    cout << setw(12) << left << "Рік видання" << "|";
    cout << setw(20) << left << "Кількість сторінок" << "|";
    cout << setw(20) << left << "Автор" << "|";
    cout << setw(40) << left << "Назва книги" << "|";
    cout << setw(20) << left << "Жанр" << "|";
    cout << setw(15) << left << "Статус" << "|" << endl;

    cout << setfill('-') << setw(132) << "" << setfill(' ') << endl;

    ifstream file(genreFile);
    if (!file.is_open()) {
        cout << "Файл неможливо відкрити" << endl;
        return -1;
    }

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

        if (status == "нова" || status == "повернена") {
            cout << setw(12) << left << year << "|"
                << setw(20) << left << pages << "|"
                << setw(20) << left << author << "|"
                << setw(40) << left << name << "|"
                << setw(20) << left << genre << "|"
                << setw(15) << left << status << "|" << endl;
        }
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
    cout << "Введіть назву книжки, яку бажаєте взяти: ";
    string bookToTake;
    getline(cin, bookToTake);

    string line;
    bool found = false;

    while (getline(infile, line)) {
        stringstream ss(line);
        string year, pages, author, name, genre, status;

        getline(ss, year, ';');
        getline(ss, pages, ';');
        getline(ss, author, ';');
        getline(ss, name, ';');
        getline(ss, genre, ';');
        getline(ss, status);

        if (name == bookToTake) {
            found = true;
            cout << "Вашу книгу знайдено: " << name << endl;
            status = "читають";
        }

        tempFile << year << ';' << pages << ';' << author << ';' << name
            << ';' << genre << ';' << status << endl;
    }

    infile.close();
    tempFile.close();

    if (found) {
        remove(genreFile.c_str());
        rename("temp.txt", genreFile.c_str());
        cout << "Статус книги змінено на 'читають'" << endl;
        cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;
    }
    else {
        remove("temp.txt");
        cout << "Книгу не знайдено!" << endl;
    }

    return 0;
}

int CClient::returnBook() {
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    int choice;
    string genreFile;

    cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;
    cout << "Оберіть жанр книги, яку потрібно повернути:\n";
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

    cout << "Книги які читають" << endl;
    cout << setfill('-') << setw(132) << "" << setfill(' ') << endl;

    cout << setw(12) << left << "Рік видання" << "|";
    cout << setw(20) << left << "Кількість сторінок" << "|";
    cout << setw(20) << left << "Автор" << "|";
    cout << setw(40) << left << "Назва книги" << "|";
    cout << setw(20) << left << "Жанр" << "|";
    cout << setw(15) << left << "Статус" << "|" << endl;

    cout << setfill('-') << setw(132) << "" << setfill(' ') << endl;

    ifstream file(genreFile);
    if (!file.is_open()) {
        cout << "Файл неможливо відкрити" << endl;
        return -1;
    }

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

        if (status == "читають") {
            cout << setw(12) << left << year << "|"
                << setw(20) << left << pages << "|"
                << setw(20) << left << author << "|"
                << setw(40) << left << name << "|"
                << setw(20) << left << genre << "|"
                << setw(15) << left << status << "|" << endl;
        }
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
    cout << "Введіть назву книжки, яку бажаєте повернути: ";
    string bookToReturn;
    getline(cin, bookToReturn);

    string line;
    bool found = false;

    while (getline(infile, line)) {
        stringstream ss(line);
        string year, pages, author, name, genre, status;

        getline(ss, year, ';');
        getline(ss, pages, ';');
        getline(ss, author, ';');
        getline(ss, name, ';');
        getline(ss, genre, ';');
        getline(ss, status);

        if (name == bookToReturn) {
            found = true;
            cout << "Вашу книгу знайдено: " << name << endl;
            cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;
            status = "повернена";
        }

        tempFile << year << ';' << pages << ';' << author << ';' << name
            << ';' << genre << ';' << status << endl;
    }

    infile.close();
    tempFile.close();

    if (found) {
        remove(genreFile.c_str());
        rename("temp.txt", genreFile.c_str());
        cout << "Статус книги змінено на 'повернена'" << endl;
    }
    else {
        remove("temp.txt");
        cout << "Книгу не знайдено!" << endl;
    }

    return 0;
}

int CClient::getMembership() {
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    string type;

    cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;
    cout << "Введіть ваше ім'я:";
    cin >> name;
    SetName(name);

    cout << "Введіть ваше прізвище:";
    cin >> surname;
    SetSurname(surname);
    cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;

    int num;

    cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;
    cout << "Оберіть тип абонементу:\n";
    cout << "1 - для читального залу\n";
    cout << "2 - постійний" << endl;
    cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;

    cin >> num;

    switch (num) {
        case 1: {
            type = "читальний";
            break;
        }
        case 2: {
            type = "постійний";
            break;
        }
        default: cout << "Невірний вибір\n"; return -1;
    }


    ofstream outfile("Membership.txt", ios::app);
    if (!outfile.is_open()) {
        cout << "Файл неможливо відкрити" << endl;
    }

    srand(static_cast<unsigned>(std::time(0)));
    int number = std::rand() % 1000 + 1;

    outfile << name << ' ' << surname << ' ' << number << ' ' << type << endl;
    outfile.close();

    cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;
    cout << "Ваш абонемент сторено!\n";
    cout << "Ось номер абонементу: " << number << endl;
    cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;
}