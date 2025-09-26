#include <iostream>
#include <iostream>
#include <fstream>
#include <iomanip>
#include <sstream>
#include <cstdlib>
#include <windows.h>
#include "CBook.h"
#include "CClient.h"
#include "CLibrarian.h"
#include "CMembership.h"

#pragma warning (disable: 4996);

using namespace std; 

CLibrarian* librarian = nullptr;

CClient* client = nullptr;

CMembership* membership = nullptr;


int main()
{
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    librarian = new CLibrarian;
    client = new CClient;
    membership = new CMembership;

    int choice;
    cout << "Вітаємо вас у нашій бібліотеці!\n" << endl;
    cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;

    cout << "Оберіть тип користувача:\n";
    cout << "1 - бібліотекар\n";
    cout << "2 - відвідувач\n";
    cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;

    cin >> choice;
    
    if (choice == 1) {
        librarian->loginCabinet();

        int choice1;
        do {
            cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;
            cout << "Оберіть потрібну дію:" << endl;
            cout << "0 - вийти з програми" << endl;
            cout << "1 - змінити статус книги" << endl;
            cout << "2 - додати книгу" << endl;
            cout << "3 - видалити книгу" << endl;
            cout << "4 - знайти абонемент" << endl;
            cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;

            cin >> choice1;

            switch (choice1) {
                case 0: {
                    cout << "Дякую за використання програми! До зустрічі!" << endl;
                    exit(0);
                }
                case 1: librarian->changeBookStatus();break;
                case 2: librarian->addBook();break;
                case 3: librarian->deleteBook();break;
                case 4: membership->findMembership();break;
                
            }

        } while (choice1 != 0);
    }
    else if (choice == 2) {
        cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;
        cout << "Вітаємо вас у нашій бібліотеці!\n Що ви бажаєте зробити?\n";
        cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;

        int choice2;

        do {
            cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;
            cout << "0 - вийти з програми" << endl;
            cout << "1 - переглянути наявні книги" << endl;
            cout << "2 - взяти книгу" << endl;
            cout << "3 - повернути книгу" << endl;
            cout << "4 - отримати абонемент" << endl;
            cout << "5 - повернути кошти за книгу з проблемою" << endl;
            cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;

            cin >> choice2;

            switch (choice2) {
                case 0: {
                    cout << "Дякую за використання програми! До зустрічі!" << endl;
                    exit(0);
                }
                case 1: client->checkBooksAvailable();break; 
                case 2: client->takeBook();break;
                case 3: client->returnBook();break;
                case 4: client->getMembership();break;
                case 5: membership->payBack();break;  
            }
        } while (choice2 != 0);
    }
    else {
        cout << "Ваша відповідь не коректна" << endl;
        cout << setfill('*') << setw(50) << "" << setfill(' ') << endl;
    }
    return 0;
}

