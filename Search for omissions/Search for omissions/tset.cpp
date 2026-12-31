#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<cstring>
using namespace std;
//memset的使用
int main()
{
	char arr1[] = "Hollow World";
	memset(arr1, 'a', 3);
	cout << arr1 << endl;
	int arr2[] = { 1,2,3,4 };
	for (int e : arr2)
	{
		cout << e << ' ';
	}
	cout << endl;
	//memset(arr2, 1, 16);  //memset以字节为单位改变的，这会将16个字节全部改为1，导致变成很奇怪的数字
	//for (int e : arr2)
	//{
	//	cout << e <<' ';
	//}
	int arr3[4] = { 0 };
	memcpy(arr3, arr2, 16); //memcpy(arr3, arr2,4*sizeof(int));   //复制数组内容
	return 0;
}


//int main()
//{
//	//范围for的使用
//	int arr[] = { 1,2,3,4,5,6 };
//	for (int &a : arr)
//	{
//		a = -1;
//	}
//	auto b = 100;
//	auto c = 3.134;
//	auto d = 'X';
//	//anto 自动识别变量类型
//	for (auto a : arr)
//	{
//		cout << a << ' ';
//	}
//	return 0;
//}