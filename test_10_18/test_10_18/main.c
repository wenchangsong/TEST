#include <stdio.h>
#include "game.h"
menu()
{
	printf("****************************\n");
	printf("*******1.play 0.exit********\n");
	printf("****************************\n");
}
game() 
{
	char board[ROW][COL] = { 0 };// ³õÊ¼»¯ÆåÅÌ
	Initboard(board, ROW, COL);
	displayboard(board,ROW,COL);//ÏÂÆå
	while(1)
	{
		PlayerMove(board, ROW, COL);
		displayboard(board, ROW, COL);
		//
		ComputerMove(board, ROW, COL);
		displayboard(board, ROW, COL);
		//
	}
	;
}
int main()
{
	srand((unsigned int)time(NULL));
	int input = 0;
	do
	{
		menu();
		printf("qixuanze:>");
		scanf("%d", &input);
		switch (input)
		{
		case 1:
			game();
			break;
		case 0:
			printf("exit game\n");
			break;
		default:
			printf("error\n");
			break;
		}
	} while (input);
	return 0;
}