#define _CRT_SECURE_NO_WARNINGS
#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;

class Date {
public:
	Date(int year = 1, int month = 1, int day = 1)
		//初始化列表
		:_year(year)
		, _month(month)
		, _day(day)
		,_century(20)
	{}
private:
	int _year;
	int _month;
	int _day;
	int _century = 19;  //缺省值
};
int main()
{
	Date a;
}