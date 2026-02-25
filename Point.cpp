#include "Module4Header.h"

// Overload the "=" sign. 
// This is the = operator overloaded. 
// unlike copy constructor, this returns a Point object.
Point Point::operator=(const Point& point) {
	this->x = point.x;
	this->y = point.y;
	return *this;
}

// Overloaded "plus". 
// Returns the sum of the x and y values. 
Point Point::operator+(const Point& p) {
	// doesn't change "this" so create a temporary point.
	Point temp; // initialized at zero zero. 
	temp.x = this->x + p.x;
	temp.y = this->y + p.y;
	return temp; // return the result of the addition of two points. 
}

// This is the prefix overload
// It simply modifies the object and returns it.
// the call to the operator is taken before the 
// object in the calling code is run, so this 
// method changes the object before it is used.
Point Point::operator++() {
	this->x++; // modify values
	this->y++;
	return *this;
}

// This is the postfix overload.
// We employ a *TRICK*!
// We save the current object in a temporary object
// Then we modify the current object
// Then we pass the copy back to the calling code.
//
// the calling code uses the temporary object - a copy before modification
//  for its execution.
// however - the original object is changed and subsequent usage of the 
// object will use the changed version
//  
// Essentially, it changes it "after" the executing of this action is finished.
Point Point::operator++(int) {
	Point prefixPoint = *this; // save the current values.
	this->x++; // modify values
	this->y++;
	return prefixPoint; // return the saved, unmodified values!
}

double Point::getMagnitude() {
	return sqrt(x * x + y * y);
}

// overload the < operator
// this uses magnitude, essentially the 
// closest point to 0,0 is "less" than the other
bool Point::operator<(const Point& p) {
	double p1 = this->getMagnitude(); 
	double p2 = sqrt(p.x * p.x * x + p.y + p.y); 
	return (p1 < p2);
}

// NOTE: This isn't defined as a prototype in the 
// class file, so it must be prototyped in the 
// class header file before the class. 
// This may require a forward class declaration command prior the prototype. 

ostream& operator<< (ostream& stream, const Point& p) {
	// the user needs to set up any specific floating point
	// conditions such as fixed or setprecision.. 
	// we can't assume it here, or modify the settings in their 
	// stream!
	stream << "x:" << p.x << ", y: " << p.y;
	return stream;
}
