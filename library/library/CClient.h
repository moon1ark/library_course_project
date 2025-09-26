#pragma once
#include "CBook.h"
#include <string> 

using namespace std;

class CClient : public CBook
{
public:
	string name, surname; 
	CClient(string cn = "", string sn = "");
	CClient(const CClient& client);
	virtual ~CClient();

	string GetName();
	string GetSurname();

	void SetName(string cn);
	void SetSurname(string sn);

	int checkBooksAvailable();
	int takeBook();
	int returnBook();
	int getMembership();
};

