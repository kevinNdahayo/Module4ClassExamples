#pragma once
/*
*  File: Module3Header.h
*  Author: Pat Smith
*  Date: December 21, 2021 (What a way to spend Christmas Break!)
*  Purpose: Header file for all example .cpp files.
*/

// included libraries
#include <iostream>
#include <cstdlib>
#include <ostream> 
#include <iomanip>
#include <fstream>
#include <string>
#include <cstring>
#include <sstream> // this is the string stream class. very handy!

using namespace std;

/*
*  Included Global Constants
*/
const string DOUBLE_ENDLINE = "\n\n";


// Class Headers 
#include "BugCount.h"
#include "Names.h"
#include "Point.h" 

//Support functions in supportFunctions.cpp
char getMenuChoice(string prompt);
void clearScreen();
void pressAKeyToContinue(bool clearWindow);

// The ostream operator function for the class point
ostream& operator<< (ostream& stream, const Point& p);

// Module 3 Functions - In Module2Functions.cpp
void showStaticStuff();
void doubleBugCount();
void showFriends(); 
void copyNames(); 
void overloadDemo();
void objectConversion();

// Code Snippets - In file "CodeSnippets.cpp"
