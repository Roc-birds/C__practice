#define _CRT_SECURE_NO_WARNINGS
#include"start.h"
//默认函数
Time::Time(int year, int month, int day)
{
	_year = year;
	_month = month;
	_day = day;
	cout << _year << '/' << _month << '/' << _day << endl;
}
//析构函数
Time:: ~Time()
{
	_year = 0;
	_month = 0;
	_day = 0;
}
//拷贝函数
Time::Time(const Time& a)
{
	_year = a._year;
	_month = a._month;
	_day = a._day;
	cout << "拷贝函数" << endl;
}
//运算符重载
bool Time::operator==(const Time& a)
{
	return _year == a._year
		&& _month == a._month
		&& _day == a._day;
}
//赋值重载1
Time& Time::operator=(const Time& p)
{
	if (this != &p)
	{
		_year = p._year;
		_month = p._month;
		_day = p._day;
	}
	return *this;

}

//void _time(Time a)
void _time(Time& a) {
	cout << "进入函数" << endl;
}

//运算符重载2
/*bool operator==(const Time& a, const Time& b)
{
	return a._year == b._year
		&& a._month == b._month
		&& a._day == b._day;
}*/            //这里报错是因为这些变量在类中属于私有，无法访问，但可以可以设置为 友元函数
