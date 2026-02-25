#pragma once
#include "Module4Header.h"
#include "Names.h"
// This class simply holds a 2 dimensional point. 
// Use this for overloading examples. 

class Point; // this forward class declaration 
             // allows us to declare a function

// The ostream operator function for the class point
ostream& operator<< (ostream& stream, const Point& p);

class Point {
public:
	Point() // default constructor - origin point
	{
		x = y = 0;
	}

	Point(double x, double y) { // normal constructor
		this->x = x;
		this->y = y;
	}

	// This is the copy constructor. 
	// Note that is works when the = operator is used.
	// we also overload the = operator so that p1 = p2 = p3 works
	Point(const Point& point) {
		this->x = point.x;
		this->y = point.y;
	}

	double getMagnitude();

	Point operator=(const Point& point);
	Point operator+(const Point& p);
	Point operator++();
	Point operator++(int);
	bool operator<(const Point& p); 
	Point operator!() {
		Point p(-x, -y); 
		return p; 
	}
	friend char* Name::getName(); 
	bool operator==(const Point& rhs)
	{
		return this->x == rhs.x && this->y == rhs.y;
	}

	// conversion operators
	// these are declared inline here, but if this was
	// more complex, it would belong in the .cpp class 
	// definition file. 
	operator int()
	{
		return static_cast<int>(this->getMagnitude());
	}

	operator double()
	{
		return this->getMagnitude();
	}


	// we can't overload the << operator directly.
	// we have to create a funtion (in Point.cpp)
	// and make it a friend of this function. 
	friend ostream& operator<<(ostream& stream, const Point& p);

private:
	double x;
	double y;
};