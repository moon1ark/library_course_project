#pragma once
#include "CBook.h"
#include <string> 

using namespace std;

class CLibrarian : public CBook
{
private:
	string login, password; 
public:
	CLibrarian(string log = "", string psw = "");
	CLibrarian(const CLibrarian& librarian);
	virtual ~CLibrarian();

	string GetLogin();
	string GetPassword();

	void SetLogin(string log);
	void SetPassword(string psw);

	void loginCabinet();
	int changeBookStatus();
	void addBook();
	int deleteBook();
};

