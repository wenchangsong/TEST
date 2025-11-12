#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include "game.h"
void game()
{
	char mine[ROWS][COLS] = { 0 };//存放雷
	char show[ROWS][COLS] = { 0 };//存放排查
	InitBoard(mine,ROWS,COLS,'0');
	InitBoard(show, ROWS, COLS,'*');
	DisplayBoard(show,ROW,COL);
	//DisplayBoard(mine, ROWS, COLS);
}
void menu()
{
	printf("******************\n");
	printf("*****1.play*******\n");
	printf("*****0.exit*******\n");
	printf("******************\n");
}
int main()
{   
	int input;
	do
	{
	menu();
	printf("请选择:");
	scanf("%d",&input);
		
		switch (input)
		{
		case 1:
			game();
			break;
		case 0:
			printf("exit");
			break;
		default:
			break;
		}
	} while (input);
	return 0;
}