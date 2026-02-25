#include "Module4Header.h"

// Set the initial value for the static Variable
// It would already be zero, but we do this to be clear
int BugCount::totalBugs = 0; 

BugCount::BugCount()
{
	totalBugs++;
	cout << "Added another bug, now there are " << totalBugs << " bugs being tracked.\n";
}

BugCount::~BugCount() {
	totalBugs--;
	cout << "Removed a bug, now there are " << totalBugs << " bugs being tracked.\n";
}

// Here's a static method to get the current Bug Count

int BugCount::getBugCount() {
	return totalBugs; 
}