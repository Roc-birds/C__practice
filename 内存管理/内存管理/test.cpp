#include<iostream>
using namespace std;
int a = 1;
static char b;
//a,b 都在静态区

//函数模板,也可以交换类
template<typename T>
//也可以写成  template<class T>
void Swap(T& a, T& b)
{
	T c = b;
	b = a;
	a = c;
}
template<class C>
C Add(C a, C b)
{
	return a + b;
}
int main()
{
	int a = 1,aa = 3;
	double b = 12.4;
	Swap(a, aa);
	//隐式实例化
	Add<int>(a, b);
	//显示实例化
	return 0;
}