#pragma once
#include "CLibrarian.h"
#include "CClient.h"
#include <string> 

using namespace std;

class CMembership : public CLibrarian, public CClient 
{
public:
	CMembership();
	CMembership(const CMembership& membership);
	virtual ~CMembership();

	int findMembership();
	int payBack();
};

