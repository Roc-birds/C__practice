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
	friend bool is_full(const init_board& m);
	init_board(int i =1);
	void printf_board(init_board & m);
	void play_move(init_board& m);
	char is_win(const init_board& m);
	void pc_move(init_board& m);
private:
	char a[3][3];
	static bool is_full(const init_board& m);
};
