#pragma once
#include<iostream>
using namespace std;
#define row 3
#define col 3
#include <array>
void menu();
class Board
{
public:
<<<<<<< HEAD
     Board();
	 
=======
     Board(int i =1);
	 bool is_full() const;
>>>>>>> master
	void display_board();
	void play_move();
	char is_win();
	void pc_move();
private:
    bool is_full() const;
	char a[3][3];
};
