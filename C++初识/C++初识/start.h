#pragma once
#include<iostream>
using namespace std;
class Time {
public:
	//friend bool operator==(const Time& a, const Time& b);    // ÓÑÔªº¯ÊýÉùÃ÷
	Time(int year = 2000, int month = 1, int day = 1);
	~Time();
		Time(const Time& a);
		bool operator==(const Time& a);
		Time& operator=(const Time& p);
private:
	int _year;
	int _month;
	int _day;

};
//void _time(Time a)
void _time(Time& a);
