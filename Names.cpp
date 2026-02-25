#include "Module4Header.h"

/*
 *  This is the copy constructor
 *  Input: The object to be copied!
 *      It is the right side of the "=" operator on the calling side
 *      Passed in we say it is a constant object -
 *         this protects the calling object from being modified.
 *      We also pass by reference.  It's not possible to pass by value
 *         the act of passing by value forces a call to a copy  - 
 *         which would then call by value again... Infinite Loop!
 */
Name::Name(const Name& objectToCopy) {
	this->nameLength = objectToCopy.nameLength;
	this->name = new char[nameLength+1];
	strcpy_s(name, objectToCopy.nameLength + 1, objectToCopy.name);
}

void Name::setName(char* newName, int length) {
	this->nameLength = length;

	if (name != nullptr)
		delete name; // release the old memory!

	// allocate new memory... 
	this->name = new char[length + 1];
	strcpy_s(name, length + 1, newName);
}