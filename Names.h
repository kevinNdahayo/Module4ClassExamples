#pragma once
#include "Module4Header.h"

class Name {
private:
	char* name;
	int nameLength;
public:
	// default constructor
	Name()
	{
		nameLength = 0;
		this->name = nullptr; 
	}

	// Specific constructor - accepts a C-string
	Name(char* nameIn, int length) {
		nameLength = length; 
		this->name = new char[length + 1]; // leave room for null!
		strcpy_s(name, length+1 , nameIn); 
	}

	// And here's the copy Constructor!
	// NOTE - const object passed in - protects the copied object!
	Name(const Name& copiedNameObject);

	char* getName()
	{
		return name;
	}

	void setName(char* newName, int length); 
};
