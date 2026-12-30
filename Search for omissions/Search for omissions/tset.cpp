#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;
int main()
{
	//范围for的使用
	int arr[] = { 1,2,3,4,5,6 };
	for (int &a : arr)
	{
		a = -1;
	}
	auto b = 100;
	auto c = 3.134;
	auto d = 'X';
	//anto 自动识别变量类型
	for (auto a : arr)
	{
		cout << a << ' ';
	}
	return 0;
}