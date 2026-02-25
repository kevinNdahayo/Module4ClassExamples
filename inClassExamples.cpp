#include "Module4Header.h"
/*
*  File: inClassExamples.cpp
*  Author: Pat Smith
*  Date: December 24, 2021 (What a way to spend Christmas Break!)
*  Purpose: Contains all the example code, in separate functions
*    planned for use during lectures. 
*/

void showStaticStuff() {
	
	clearScreen();
	cout << DOUBLE_ENDLINE << "Before we declare an object, we'll use the static method." << endl;
	cout << "The starting number of bugs is " << BugCount::getBugCount() << DOUBLE_ENDLINE; 

	pressAKeyToContinue(false);

	cout << "Now let's create two bugCount objects. We should see the constructor run here!" << endl;
	BugCount firstBug;
	BugCount secondBug;
	cout << "Those two bug object have been created!" << endl;
	
	pressAKeyToContinue(false); 
	cout << DOUBLE_ENDLINE << "Now we'll make a pointer and create a new object with 'new'" << endl;
	BugCount* bugPointer = new BugCount(); 

	pressAKeyToContinue(true);
	cout << "Just to be clear, bugPointer says there are currently " << bugPointer->getBugCount() << " bugs being tracked" << endl;
	cout << "Just to be clear, firstBug says there are currently " << firstBug.getBugCount() << " bugs being tracked" << endl;
	cout << "Just to be clear, secondBug there are currently " << secondBug.getBugCount() << " bugs being tracked" << endl;

	cout << DOUBLE_ENDLINE << "Now we'll delete the pointer and it's memory. " << endl;
	delete bugPointer; 

	cout << DOUBLE_ENDLINE << "---------------------------------" << endl <<
		"We're done here... There are still two bugs we didn't delete. " << endl <<
		"The cleanup of the function will delete these two local objects" << endl;
}

void showFriends() {
	clearScreen();
	cout << "We'll create a bug object as a pointer. " << endl;
	BugCount* bugPointer = new BugCount;

	cout << "Now calling the friend class who will do some not ver friendly stuff! " << DOUBLE_ENDLINE; 
	doubleBugCount(); 

	cout << endl << "Now we'll delete our dynamically created bug." << endl; 
	delete bugPointer; 
	cout << "But... now we have a problem! There are no bugCount objects " << endl <<
		"but there are currentlye " << BugCount::getBugCount() << " Bugs!!" << endl <<
		"What a mess!!" << endl;
}

void doubleBugCount() {
	cout << "The total bug count is currently: " << BugCount::totalBugs << endl; 
	cout << "I accessed the private member of my 'friend' BugCount... " << endl;
	cout << endl << "I'm not really that good of a friend... I'm going to double the number of bugs.." << endl;
	BugCount::totalBugs *= 2; 
	cout << "The total bug count is currently: " << BugCount::totalBugs << endl;
}

void copyNames() {
	clearScreen(); 
	char name[] = "Icky Icky Slobongo";
	int length = strlen(name); 

	Name originalName(name, length);
	cout << "original name contains: " << originalName.getName() << endl; 

	Name copy = originalName; 
	cout << "And our copy contains:  " << copy.getName() << endl; 

	cout << "Now we'll modify the name in original object and check! " << endl; 
	char newName[] = "Brave Sir Robin";
	int robinLength = strlen(newName); 
	originalName.setName(newName, robinLength);

	cout <<DOUBLE_ENDLINE<< "Here are the names" << endl <<
		"Original: " << originalName.getName() << endl << 
		"Copy:     " << copy.getName() << DOUBLE_ENDLINE; 
}

void overloadDemo() {
	// declare 3 point objects to work with
	Point one(1.0f, 1.0f); 
	Point two(2.0f, 2.0f); 
	Point pi(3.14f, 3.14f); 

	clearScreen();
	cout << fixed << setprecision(2); 
	cout << "We have three points " << DOUBLE_ENDLINE
		<< " " << one << endl
		<< " " << two << endl
		<< " " << pi << DOUBLE_ENDLINE;

	cout << "Not pi is " << !pi << endl; // overload the 'not' operator, this isn't boolean result though!!

	cout << "Let's make another pi using the = operator." << endl;
	Point pi2 = pi; 
	cout << "Our second pi is like the first. It is : " << pi2 << DOUBLE_ENDLINE; 
	pressAKeyToContinue(false); 

	cout << "Let's add one and two and cout the result. " << endl;
	cout << one << " + " << two << " = " << one + two << DOUBLE_ENDLINE; 
	cout << "One did not change, see, here is one: " << one << DOUBLE_ENDLINE; 
	pressAKeyToContinue(true); 

	cout << "This should display pi2 unchanged, but then display again and it's been incremented." << endl;
	cout << pi2++ << endl;
	cout << pi2 << DOUBLE_ENDLINE;

	//cout << "Just output pi2, now about to see what happens when we call this two times. \n";
	//cout << ++pi2 << ++pi2 << endl;
	//cout << "And we are done" << DOUBLE_ENDLINE; 
	//pressAKeyToContinue(false);

	cout << "This should display pi2 incremented, but then display again and it's clearl pre-incremented, not postfixed." << endl;
	cout << ++pi2 << endl;
	cout << pi2 << DOUBLE_ENDLINE;
	pressAKeyToContinue(false);

	// let's check relational operators now..
	cout << "IS point one less than point two? Let's check! " << endl; 
	if (one < two)
		cout << "One is less than two" << DOUBLE_ENDLINE;
	else
		cout << "One is not less than two" << DOUBLE_ENDLINE; 
}

void objectConversion() {
	Point one(1, 1); 
	Point two(3, 4); 


	cout << fixed << setprecision(2);
	cout << "The points are: " << endl
		<< " " << one << endl
		<< " " << two << DOUBLE_ENDLINE; 

	cout << "Now to assign them to a double and an int. " << endl;
	double x1 = one; // this will use the double operator overload
	double x2 = two; 

	int int1 = one; 
	int int2 = two; 
	cout << "Double for one: " << x1 << ", and the int for one is " << int1 << endl;
	cout << "Double for two: " << x2 << ", and the int for two is " << int2 << endl;
}