#define _CRT_SECURE_NO_WARNINGS
#include "game.h"
void menu()
{
	cout<<"*****************"<< endl;
	cout << "*****1,play******" << endl;
	cout << "*****0.end******" << endl;
	cout << "*****************" << endl;
}

Board::Board()
{
	for (int x = 0; x < row; x++)
	{
		for (int y = 0; y < col; y++)
			a[x][y] = ' ';
	}
}

 void Board::display_board()
{
	for (int x = 0; x < row; x++)
	{
		for (int y = 0; y < col; y++)
		{
			cout<<' '<< a[x][y];
			if (y < col - 1)
			{
				cout << " |";
			}
		}
		cout << endl;
		for (int y = 0; y < col; y++)
		{
			if (x < row - 1)
			{
				cout << "---";
				if (y < col - 1)
				{
					cout << "|";
				}
			}
		}
		cout << endl;
	}
}

 void Board::play_move()
{
	cout << "请移动" << endl;
	while (1)
	{
		cout << "输入落子位置坐标，以空格分开：";
		int q = 0, p = 0;
		if (scanf("%d %d", &q, &p) != 2)
		{
			while (getchar() != '\n')
			cout << "输入合法数字" << endl;
			continue;
		}
		if (q > 0 && q <= row && p > 0 && p <= col)
		{
			if (a[q - 1][p - 1] == ' ')
			{
				a[q - 1][p - 1] = '*';
				break;
			}
			else
			{
				cout << "已被占用" << endl;
			}
		}
		else
		{
			cout << "无效位置" << endl;
		}
	}
}

bool Board::is_full() const
{
	for (int r = 0; r < row; r++)
	{
		for (int R = 0; R < col; R++)
		{
			if (a[r][R] == ' ')
			{
				return false;
			}
		}
	}
	return true;
}

char Board::is_win() const
{
	for (int n = 0; n < row; n++)
	{
		if (a[n][0] == a[n][1] && a[n][0] == a[n][2] && a[n][0] != ' ')
		{
			return a[n][0];
		}
	}
	for (int m = 0; m < col; m++)
	{
		if (a[0][m] == a[1][m] && a[0][m] == a[2][m] && a[0][m] != ' ')
		{
			return a[0][m];
		}
	}
	if (a[0][0] == a[1][1] && a[0][0] == a[2][2] && a[0][0] != ' ')
	{
		return a[0][0];
	}
	if (a[0][2] == a[1][1] && a[0][2] == a[2][0] && a[2][0] != ' ')
	{
		return a[0][2];
	}
	if (is_full())
	{
		return 'V';
	}
	else
	{
		return 'N';
	}
}



void Board::pc_move()
{
	cout << "电脑移动" << endl;
	while (1)
	{
		int x = rand() % row;
		int y = rand() % col;
		if (a[x][y] == ' ')
		{
			a[x][y] = '#';
			break;
		}
	}
}