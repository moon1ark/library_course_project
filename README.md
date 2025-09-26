# Library Management System

## Project Overview

This project is a C++ console application designed to demonstrate the fundamental principles of Object-Oriented Programming (OOP) through the implementation of a basic library management system. The application simulates an electronic library cabinet, allowing both librarians and visitors to interact with book records and user accounts.

## Features

The system provides the following functionalities:

*   **Book Management by Genre:**
    *   Add new books to specific genres.
    *   Remove existing books.
    *   Change the status of books (e.g., "new," "reading," "returned," "problematic").
*   **User & Membership Management:**
    *   Issue membership cards (abonements) to visitors.
    *   Search for users by membership number or surname.
*   **Book Availability:**
    *   Browse available books sorted by genre.
    *   Take a book out for reading.
    *   Return a borrowed book.
*   **Damage/Loss Compensation:**
    *   Report lost or damaged books.
    *   Calculate and process compensation payments for problematic books.

## Technologies Used

*   **Language:** C++
*   **Programming Paradigm:** Object-OrientOriented Programming (OOP)

## OOP Principles Demonstrated

This project effectively showcases the core concepts of OOP:

*   **Encapsulation:** Data and methods related to `Book`, `Librarian`, `Client`, and `Membership` are bundled within their respective classes, controlling access to internal states.
*   **Inheritance:** The `CLibrarian`, `CClient`, and `CMembership` classes inherit properties and behaviors from `CBook`, promoting code reuse and establishing a clear hierarchy. For instance, `CMembership` inherits from both `CLibrarian` and `CClient` to combine functionalities.
*   **Polymorphism:** While not explicitly highlighted in the provided code snippets (e.g., virtual functions for different book types), the structure allows for future expansion where different types of books or users could respond to the same method calls in varied ways.

## Project Structure

The project is organized into several classes, each representing a key entity in the library system:

*   `CBook`: Base class for book information.
*   `CLibrarian`: Manages librarian-specific operations (adding/deleting books, changing status).
*   `CClient`: Handles client-specific actions (browsing, borrowing, returning books, getting membership).
*   `CMembership`: Manages membership-related functionalities (finding memberships, processing compensation).

The `main.cpp` file orchestrates the user interface, allowing users to select their role (librarian or visitor) and access the relevant functionalities.

## How to Run the Project

1.  **Clone the repository:**
    ```bash
    git clone <your-repository-url>
    cd <your-repository-name>
    ```
2.  **Compile the C++ code:**
    You will need a C++ compiler (e.g., g++, MSVC).
    ```bash
    g++ -o library Library.cpp CBook.cpp CClient.cpp CLibrarian.cpp CMembership.cpp -Wl,-subsystem,console -luser32
    ```
    *(Note: The `-Wl,-subsystem,console -luser32` flags are specific to MinGW/g++ on Windows for `windows.h` functions.)*
3.  **Run the executable:**
    ```bash
    ./library
    ```

## Usage

Upon launching the application, you will be prompted to select your user type:

*   **Librarian (Administrator):** Requires a login (`admin`) and password (`1111`). Provides full management capabilities.
*   **Visitor:** Access to client-facing features.

Follow the on-screen menus to navigate through the various functions.

**Librarian Menu:**
Оберіть потрібну дію:
0 - вийти з програми
1 - змінити статус книги
2 - додати книгу
3 - видалити книгу
4 - знайти абонемент

**Client Menu:**
Вітаємо вас у нашій бібліотеці!
Що ви бажаєте зробити?
0 - вийти з програми
1 - переглянути наявні книги
2 - взяти книгу
3 - повернути книгу
4 - отримати абонемент
5 - повернути кошти за книгу з проблемою

## Developer Notes

This project was developed as a coursework assignment for "Programming, Part 2 (Object-Oriented Programming)" at Lviv Polytechnic National University. It served as an excellent opportunity to do practical tasks to better understand the core OOP principles and practical application in C++.

### Future Enhancements

*   **GUI Implementation:** Transition from console-based to a graphical user interface for enhanced usability.
*   **Database Integration:** Replace file-based storage with a robust database (e.g., SQLite, PostgreSQL) for better data management and scalability.
*   **Advanced Search/Filtering:** Implement more sophisticated search functionalities for books and users.
*   **User Authentication (Client):** Add a proper login system for clients with individual accounts.
*   **Automated Data Entry:** Develop tools or scripts for bulk import of book data.
*   **Error Handling:** Implement more comprehensive error handling and input validation.

## License

This project is for educational purposes.

---

**Author:** Kіlchytska Adriana
**University:** Lviv Polytechnic National University
**Course:** Programming, Part 2 (Object-Oriented Programming)
**Year:** 2024
