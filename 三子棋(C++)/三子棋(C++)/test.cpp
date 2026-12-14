#define _CRT_SECURE_NO_WARNINGS
#include"game.h"
void _game()
{
	char ret;
	char board[line][column];
	init_board goal(board, line, column);
	goal.printf_board(board, line, column);
	while (1)
	{
		goal.play_move(board, line, column);
		goal.printf_board(board, line, column);
		ret = goal.is_win(board, line, column);
		if (ret != 'N')
		{
			break;
		}
		goal.pc_move(board, line, column);
		goal.printf_board(board, line, column);
		ret = goal.is_win(board, line, column);
		if (ret != 'N')
		{
			break;
		}

	}
	if (ret == '*')
	{
		cout << "玩家赢" << endl;
	}
	else if (ret == '#')
	{
		cout << "电脑赢" << endl;
	}
	else
	{
		cout << "平局" << endl;
	}
}
int main()
{
	srand((unsigned int)time(NULL));
	int input = 0;
	do
	{
		menu();
		cout << "选一个:" << endl;
		cin >> input;
		switch (input)
		{
		case 0:
			cout << "滚吧";
			break;
		case 1:
			_game();
			break;
		default:
			cout << "眼瞎啊";
			break;
		}
	} while (input);
	return 0;
}