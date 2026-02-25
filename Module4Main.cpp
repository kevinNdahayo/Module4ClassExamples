#include "Module4Header.h"
/*
*  File: Module3Main.cpp
*  Author: Pat Smith
*  Date: December 24, 2021 (What a way to spend Christmas Break!)
*  Purpose: Header file for all example .cpp files. 
*/

/*
 *  main() - This takes the user choice and calls the example function
 *  Inputs: none
 *  Outputs: none
 */
int main() {
	char choice; // this is the single char selecting a menu Choice

	clearScreen(); 

	// Display the menu and get choice using function
	cout << "------------- MENU ------------- " << endl
		<< "--- In Class Examples --- " << endl
		<< "  1) Static member variable and method." << endl
		<< "  2) Show the example of a friend of a class.." << endl
		<< "  3) Example of a copy constructor (look over 'Name' class " << endl
		<< "  4) A boatload of overloaded operators!" << endl
		<< "  5) Demo of converting an object into a double and integer." << endl

		<< "\n--- Examples of code snippets for certification ---" << endl
		<< "  A) " << endl
		<< "  B) " << endl
		<< "  C) " << endl
		<< "  D) " << endl
		<< "  E) " << endl

		<< "\n---- Other miscellaneous functions " << endl 
		<< "  R) " << endl
		<< DOUBLE_ENDLINE;
	choice = getMenuChoice("Select the example you want to show: ");

	// Switch statement to call all user functions. 
	switch (choice) {
	case '1':
		showStaticStuff(); 
		break;
	case '2':
		showFriends(); 
	    break;
	case '3':
		copyNames(); 
		break; 
	case '4':
		overloadDemo(); 
		break; 
	case '5':
		objectConversion();
		break; 
	// Following cases are code snippets. 
	case 'A':
		break; 
	case 'B':
		break; 
	case 'C':
		break; 
	case 'D':
		break; 
	case 'E':
		break; 
	case 'R': // one-off - this creates the binary data file for "Band Records"
		break; 
	default:
		cout << "Hmmm.. that's not a valid choice. Try again!" << DOUBLE_ENDLINE;
	}
	return 0; // this is annoying
}