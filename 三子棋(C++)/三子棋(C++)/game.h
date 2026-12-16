#pragma once
#include<iostream>
using namespace std;
#define row 3
#define col 3
void menu();
class Board
{
public:
     Board();
	void display_board();
	void play_move();
	char is_win() const;
	void pc_move();
private:
    bool is_full() const;
	char a[row][col];
};
