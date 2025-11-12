#include <stdio.h>
#include "game.h"
void Initboard(char board[ROW][COL], int row, int col)
{
	int i = 0;
	int j = 0;
	for (i = 0; i < row; i++)
	{
		for (j = 0; j < col; j++)
		{
			board[i][j] = ' ';
		}
	}
}
//void displayboard(char board[ROW][COL], int row, int col)
//{
//	int i = 0;
//	for (i = 0; i < row; i++)
//	{
//		printf("%c   | %c | %c \n ", board[i][0], board[i][1], board[i][2]);
//		if(i<row-1)
//		printf("---|---|---\n");
//	}
//}
void displayboard(char board[ROW][COL], int row, int col)
{
	int i = 0;
	for (i = 0; i < row; i++)
	{
		int j = 0;
		for (j = 0; j < col; j++)
		{
			printf(" %c ", board[i][j]);
			if(j<col-1)
				printf("|");
		}
		printf("\n");
		//printf(" %c  | %c | %c \n ", board[i][0], board[i][1], board[i][2]);
		if (i < row - 1)
		{
			int j = 0;
			for (j = 0; j < col; j++)
			{
				printf("---");
				if(j<col-1)
					printf("|");
			}
			printf("\n");
		}
	}
}


void PlayerMove(char board[ROW][COL], int row, int col)
{
	int x = 0;
	int y = 0;
	printf("玩家请下棋\n");
	while (1)
	{
		printf("请输入坐标：>");
		scanf("%d %d", &x, &y);
			
			if(x >= 1 && x <= ROW && y >= 1 && y <= COL)
			{
				if (board[x - 1][y - 1] == ' ')
				{
					board[x - 1][y - 1] = '*';
					break;
				}
				else
				{
					printf("坐标被占用，请重新下棋\n");
					
				}
			}
			else
			{
				printf("坐标非法，请重新输\n");
			}
	}
}

void ComputerMove(char board[ROW][COL], int row, int col)
{
	printf("......\n");
	int x = 0;
	int y = 0;

	while(1)
	{


		x = rand() % ROW;
		y = rand() % COL;
		if (board[x][y] == ' ')
		{
			board[x][y] = '#';
			break;
		}
	}
}
