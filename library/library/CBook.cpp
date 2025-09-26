#include "CBook.h"

CBook::CBook(int y, int p, string a, string n, string g, string s) {
	year = y;
	pages = p;
	author = a;
	name = n;
	genre = g;
	status = s; 
}

CBook::CBook(const CBook& book) {
	year = book.year;
	pages = book.pages;
	author = book.author;
	name = book.name; 
	genre = book.genre; 
	status = book.status; 
}

CBook::~CBook() {

}

void CBook::SetYear(int y) {
	year = y;
}

void CBook::SetPages(int p) {
	pages = p;
}

void CBook::SetAuthor(string a) {
	author = a;
}

void CBook::SetName(string n) {
	name = n;
}

void CBook::SetGenre(string g) {
	genre = g;
}

void CBook::SetStatus(string s) {
	status = s;
}