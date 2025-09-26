#pragma once
#include <string> 

using namespace std; 

class CBook
{
public:
	int year, pages; 
	string author, name, genre, status;

	CBook(int y = 1, int p = 1, string a = "", string n = "", string g = "", string s = "");
	CBook(const CBook& book);
	virtual ~CBook();

	void SetYear(int y);
	void SetPages(int p);
	void SetAuthor(string a);
	void SetName(string n);
	void SetGenre(string g);
	void SetStatus(string s);

};

