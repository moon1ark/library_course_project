#include "CMembership.h"
#include <iostream>
#include <fstream>
#include <iomanip>
#include <sstream>
#define NOMINMAX
#include <windows.h>
#include <limits>
#include <algorithm>
#include <cctype>

#pragma warning (disable: 4996)

CMembership::CMembership() {

}

CMembership::CMembership(const CMembership& membership) {

}

CMembership::~CMembership() {

}


int CMembership::findMembership() {
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    string file = "Membership.txt";

    ifstream infile(file);
    if (!infile.is_open()) {
        cout << "Файл неможливо відкрити" << endl;
        return -1;
    }

    string line, data;

    cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;
    cout << "Введіть прізвище або номер абонементу для його пошуку:" << endl;
    cin >> data; 

    while (getline(infile, line)) {
        stringstream ss(line);
        string name, surname, number, type;

        getline(ss, name, ' ');
        getline(ss, surname, ' ');
        getline(ss, number, ' ');
        getline(ss, type);

        if (surname == data || number == data) {

            cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;
            cout << "Абонемент знайдено!\n";
            cout << setfill('-') << setw(65) << "" << setfill(' ') << endl;
            cout << setw(20) << left << name << "|"
                << setw(20) << left << surname << "|"
                << setw(10) << left << number << "|"
                << setw(15) << left << type << "|" << endl;
        }
    }

    infile.close();
    return 0;
}

int CMembership::payBack() {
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

    if (!(cin >> choice)) {
        cout << "Невірний ввід\n";
        return -1;
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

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

        if (!(cin >> num)) {
            cout << "Невірний вибір\n";
            return -1;
        }
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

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

    cout << "Книги з проблемами" << endl;
    cout << setfill('-') << setw(132) << "" << setfill(' ') << endl;
    cout << setw(12) << left << "Рік видання" << "|"
        << setw(20) << left << "Кількість сторінок" << "|"
        << setw(20) << left << "Автор" << "|"
        << setw(40) << left << "Назва книги" << "|"
        << setw(20) << left << "Жанр" << "|"
        << setw(15) << left << "Статус" << "|" << endl;
    cout << setfill('-') << setw(132) << "" << setfill(' ') << endl;

    ifstream infile1(genreFile);
    if (!infile1.is_open()) {
        cout << "Файл неможливо відкрити" << endl;
        return -1;
    }

    auto trim = [](const string& s) -> string {
        size_t a = s.find_first_not_of(" \t\r\n");
        if (a == string::npos) return "";
        size_t b = s.find_last_not_of(" \t\r\n");
        return s.substr(a, b - a + 1);
        };

    string line1;
    while (getline(infile1, line1)) {
        stringstream ss(line1);
        string year, pages, author, name, genre, status;
        getline(ss, year, ';');
        getline(ss, pages, ';');
        getline(ss, author, ';');
        getline(ss, name, ';');
        getline(ss, genre, ';');
        getline(ss, status);

        if (trim(status) == "проблеми") {
            cout << setw(12) << left << trim(year) << "|"
                << setw(20) << left << trim(pages) << "|"
                << setw(20) << left << trim(author) << "|"
                << setw(40) << left << trim(name) << "|"
                << setw(20) << left << trim(genre) << "|"
                << setw(15) << left << trim(status) << "|" << endl;
        }
    }
    infile1.close();

    ifstream infile2(genreFile);
    if (!infile2.is_open()) {
        cout << "Файл неможливо відкрити" << endl;
        return -1;
    }

    ofstream tempFile("temp.txt");
    if (!tempFile.is_open()) {
        cout << "Не вдалося створити тимчасовий файл" << endl;
        infile2.close();
        return -1;
    }

    cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;
    cout << "Введіть назву книжки, у якій бажаєте оплатити проблему: ";
    string bookToPay;
    getline(cin, bookToPay);
    bookToPay = trim(bookToPay);

    string line2;
    bool found = false;
    bool processed = false;

    while (getline(infile2, line2)) {
        stringstream ss(line2);
        string year, pages, author, name, genre, status;
        getline(ss, year, ';');
        getline(ss, pages, ';');
        getline(ss, author, ';');
        getline(ss, name, ';');
        getline(ss, genre, ';');
        getline(ss, status);

        string name_t = trim(name);
        string status_t = trim(status);
        string updated_status = status_t;

        if (!processed && name_t == bookToPay) {
            found = true;
            processed = true;
            cout << "Вашу книгу знайдено: " << name_t << endl;

            if (status_t == "проблеми") {
                int choice1 = 0;
                while (true) {
                    cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;
                    cout << "Яка проблема виникла?" << endl;
                    cout << "1 - загубив книгу" << endl;
                    cout << "2 - пошкодив книгу" << endl;
                    cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;
                    if (cin >> choice1 && (choice1 == 1 || choice1 == 2)) {
                        cin.ignore(numeric_limits<streamsize>::max(), '\n');
                        break;
                    }
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Невірний вибір. Спробуйте ще раз.\n";
                }

                double pages_num = 0.0;
                try {
                    pages_num = stod(trim(pages));
                }
                catch (...) {
                    pages_num = 0.0;
                }

                double money_return = (choice1 == 1) ? pages_num * 1.0 : pages_num * 0.5;
                cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;
                cout << "Сума грошей яку вам потрібно повернути: " << money_return << endl;

                double money = 0.0;
                while (true) {
                    cout << "Введіть суму грошей яку ви повертаєте: ";
                    if (cin >> money) {
                        cin.ignore(numeric_limits<streamsize>::max(), '\n');
                        break;
                    }
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Невірна сума. Спробуйте ще раз.\n";
                }

                if (money >= money_return) {
                    if (money > money_return) {
                        cout << "Дякуємо за розуміння! Ось ваша здача: " << (money - money_return) << endl;
                    }
                    else {
                        cout << "Дякуємо за розуміння!" << endl;
                    }
                    cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;
                    updated_status = "повернена";
                }
                else {
                    cout << "Вам не вистачає: " << (money_return - money) << endl;
                    cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;
                }
            }
            else {
                cout << "Книга знайдена, але її статус — '" << status_t << "'. Оплата не потрібна.\n";
            }
        }

        tempFile << trim(year) << ';' << trim(pages) << ';' << trim(author) << ';'
            << trim(name) << ';' << trim(genre) << ';' << updated_status << '\n';
    }

    infile2.close();
    tempFile.close();

    if (found) {
        if (remove(genreFile.c_str()) != 0) {
            cout << "Не вдалося видалити старий файл\n";
            return -1;
        }
        if (rename("temp.txt", genreFile.c_str()) != 0) {
            cout << "Не вдалося перейменувати тимчасовий файл\n";
            return -1;
        }
        cout << "Статус книги оновлено." << endl;
    }
    else {
        remove("temp.txt");
        cout << "Книгу не знайдено!" << endl;
    }

    return 0;
}