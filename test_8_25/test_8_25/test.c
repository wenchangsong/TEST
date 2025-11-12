#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>  
void game()
{
	int num = 0;
	int ret = rand() % 100 + 1;
	while (1)
	{
	printf("请猜数字:>");
	scanf("%d",&num);
		if (num < ret)
		{
			printf("xaio le\n");
		} 
		else if (num > ret)
		{
			printf("da le\n");
		}
		else
		{
			printf("dui le\n");
			break;
		}
	}
}
void menu()
{
	printf("*******************************\n");
	printf("************ 1.play ***********\n");
	printf("************ 0.exit ***********\n");
	printf("*******************************\n");
}
int main()
{
	int input = 0;	
	srand((unsigned int)time(NULL));
	do
	{
		menu();
		printf("请选择:>");
		scanf("%d",&input);
		switch (input)
		{
		case 1:
			printf("猜数字\n");
			game();
			break;
		case 0:
			printf("退出游戏？\n");
			break;	
		default:
			printf("fault\n");
			break;
		}
	} while (input);

	return 0;
}