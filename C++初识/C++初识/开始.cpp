#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;
class Time {
public:
	//默认函数
	Time(int year = 2000, int month = 1, int day = 1)
	{
		_year = year;
		_month = month;
		_day = day;
		cout << _year << '/' << _month << '/' << _day << endl;
	}
	//析构函数
	~Time()
	{
		_year = 0;
		_month = 0;
		_day = 0;
	}
	//拷贝函数
	Time(const Time& a)
	{
		_year = a._year;
		_month = a._month;
		_day = a._day;
		cout << "拷贝函数" << endl;
	}
	//运算符重载
	bool operator==(const Time& a)
	{
		return _year == a._year
		     &&_month == a._month
		     &&_day == a._day;
	}
	//赋值重载
	Time& operator=(const Time& p)
	{
		if (this != &p)
		{
			_year = p._year;
			_month = p._month;
			_day = p._day;
			return *this;
		}
	}
private:
	int _year;
	int _month;
	int _day;

};
//void _time(Time a)
void _time(Time &a) {
	cout << "进入函数" << endl;
}

//运算符重载
/*bool operator==(const Time& a, const Time& b)
{
	return a._year == b._year
		&& a._month == b._month
		&& a._day == b._day;
}            //这里报错是因为这些变量在类中属于私有，无法访问
*/

int main()
{
	Time A1;
	Time A2(2026, 11, 25);
	//拷贝构造
	Time A3(A2);//Time A3 = A2；
	_time(A2);
	cout<<A3.operator==(A2)<<endl;
	//第一个运算符重载应用

//	cout << (A3 == A2) << endl;//第二个运算符重载用法
	Time A5;
	A5 = A1 = A2;
	return 0;
}

/*
#include<iostream>
using namespace std;
class grow
{
public:
	void cow(int a)
	{
		_a = a;
	}
	void Printf(int a)
	{
		cout << "name" << endl;
		cout << _a << endl;
		//指针为空指针，并不是真正的对象
	}
private:
	int _a;
};

int main()
{
	grow* p = nullptr;
	p->Printf(1);
	return 0;
}
*/

/*
#include<iostream>
using namespace std;
class student
{
public:
    int ID;
	void classmate(int ID)
	{
		cout << name << endl;
	}
private:
	char name='P';
	//声明变量，不会开辟任何内存
};
int main()
{
	student A;
	A.ID = 110;
	A.classmate(A.ID);
}
*/

/*
int a = 0;
namespace stat
{
	int a = 4;
	namespace one
	{
		int a = 1;
	}
	namespace tow
	{
		int a = 2;
	}
}
//不止可以存变量，可以有自定义函数等，而且可以嵌套其他命名空间
int main()
{
	printf("%d\n", a);
	//这次打印先寻找局部变量（main内部的），如果没有找外部的的不包括stat内部的
	printf("%d\n", stat::a);
	//打印stat内部定义的变量
	printf("%d\n", stat::one::a);
}
*/

/*
#include<iostream>
//using namespace std;
using  std::cout;
using  std::cin;
using  std::endl;
int main()
{

	int a = 3;
	int b = 6;
	int c = 0;
	cout << b << endl;
	cout << a << endl;
	cout << endl;
	cin >> c;
	cout << a << endl << b <<endl<<c<< endl;
	return 0;
}
*/

//函数重载  引用
/*
#include<iostream>
using namespace std;
void sweap(int& a, int& b)
{
	int c = a;
	a = b;
	b = c;
	cout << a <<" " << b << endl;
}
void sweap(double& a, double& b)
{
	double c = a;
	a = b;
	b = c;
	cout << a << " " << b << endl;
}
int main()
{
	int a = 2, b = 4;
	sweap(a, b);
	double c = 1.5, d = 2.5;
	sweap(c, d);
	return 0;
}
*/