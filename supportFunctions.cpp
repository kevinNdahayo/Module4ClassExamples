#include "Module4Header.h"
/*
*  File: SupportFunctions.cpp
*  Author: Pat Smith
*  Date: December 21, 2021 (What a way to spend Christmas Break!)
*  Purpose: Contains all the generic functions to support 
*     in class examples. 
*/

/*
 *  getMenuChoice - this displays a prompt and collects user input
 *    No checking is done
 *  Inputs: prompt: A string containing the prompt to display
 *  Return: choice - the single character entered, converted to upper case. 
 *  
 */
char getMenuChoice(string prompt) {
	char userInput;

	cout << prompt;
	cin >> userInput;

	return toupper(userInput);
}

/* Clear Screen -  Clear the console screen. 
 * No inputs our return values
  */
void clearScreen() {
	system("cls");
}

/*
 * - pressAKeyToContinue - a function to pause, then allow the user
 *      to press a single key (no return required) to allow 
 *      the program to continue execution
 * 
 *  Inputs: clearWindow - a Boolean - if true, then clear the screen.
 *  Return - None
 */
void pressAKeyToContinue(bool clearWindow) {
	cout << DOUBLE_ENDLINE;
	system("Pause");
	if (clearWindow)
		clearScreen();
	cout << DOUBLE_ENDLINE;
}
