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
		
	{}
	 static double GetTime() {
		return Millisecond;         //静态函数，使用的必须是静态变量，可通过此函数访问私有
	 }

	 class Printf {                        //内部类，可以访问外部类的私有成员变量，但外部类无法访问内部类的成员变量
	 public:
		 Printf(const Date& a)
		 {
			 cout << a._year <<'/' << a._month <<'/' << a._day << endl;
		 }
	 };
		 
private:
	int _year;
	int _month;
	int _day;
	int _century = 19;  //缺省值
	static double Millisecond;                 //静态变量
};
double Date::Millisecond = 0;                   //类中的静态变量需要在类外面初始化
int main()
{
	Date a;
	Test b(2);
	const Date A2;
	//先构造后面的临时对象，再拷贝给A1    //但有优化，相当于构造，即A1(2006,12,8)
	Date A1 = { 2006,12,8 };//多值时，要用{}括住
	Test B1 = 1;//单值时可以直接写

	cout << Date::GetTime() << endl;       //访问静态变量

	Date::Printf{ A2 };      //内部类共有函数的使用

	Date();     //匿名对象，生命周期只有一行
}