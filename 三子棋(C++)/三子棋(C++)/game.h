#pragma once
#include<iostream>
using namespace std;
#define line 3
#define column 3
#include <array>
void menu();
class init_board
{
public:
	init_board(char a[line][column], int i, int j);
	:i=3
	,j=3
	void printf_board(char a[line][column], int i = 3, int j = 3);
	void play_move(char a[line][column], int i = 3, int j = 3);
	char is_win(char a[line][column], int i = 3, int j = 3);
	void pc_move(char a[line][column], int i = 3, int j = 3);
private:
	int i;
	int j;
};
