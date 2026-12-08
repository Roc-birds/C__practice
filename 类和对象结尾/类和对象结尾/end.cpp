#define _CRT_SECURE_NO_WARNINGS
#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;

class Test {
public:
	Test(int a)
		:_a2(_a1)
		,_a1(2)
	{ }
private: 
	int _a1=1;
	int _a2=1;

};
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
	Test b(2);

	//先构造后面的临时对象，再拷贝给A1    //但有优化，相当于构造，即A1(2006,12,8)
	Date A1 = { 2006,12,8 };//多值时，要用{}括住
	Test B1 = 1;//单值时可以直接写

}