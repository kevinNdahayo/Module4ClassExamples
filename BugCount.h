#pragma once
#include "Module4Header.h"

class BugCount {
private:
	static int totalBugs;
public:
	BugCount();

	~BugCount();

	// static method to get the bug count...
	// this is a little redundant. 
	static int getBugCount();

	// doubleBugCount is a friend function
	// this isn't really a very good friend
	// since it messes with our total..
	// But it does show the code... 
	friend void doubleBugCount(); 
};