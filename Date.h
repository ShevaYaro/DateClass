#ifndef DATE_H
#define DATE_H

#include <string>
using namespace std;

class Date {
private:
	int month;
	int year;
	int day;

public:
	Date(int m = 1, int d = 1, int y = 1900);  //constructor

	void setDate(int m, int d, int y); // mutator

	//accessors
	int getMonth() const { return month;}
	int getDay() const { return day;}
	int getYear() const { return year;}

	//overloads for leap year
	bool isLeapYear() const;
	bool isLeapYear(int y) const;

	//overloads for last day
	int lastDay() const;
	int lastDay(int m, int y) const;

	//Print
	string printNumeric() const; 
	string printLong() const;  
	string printEuropean() const;
};




#endif