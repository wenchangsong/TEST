#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
//int test()
//{
//	int a = 3;
//	if (a == 3)
//		return 1;
//	else	
//		return 0;
//}
//
//
//
//int main()
//{
//	int x = test();
//	printf("%d\n",x);
//	return 0;
//}
//int main()
//{
//	int num = 0;
//	scanf("%d",&num);
//	if (1 == num % 2)
//	{
//		printf("ji\n");
//	}
//	else
//	{
//		printf("o\n");
//	}
//	return 0;
//}
//int main()
//{ 
//	char x[] = "fsa";
//	printf("%s\n",x);
//	return 0;
//}
int main()
{
	/*int i = 1;
	while (i <= 100)
	{
		printf("%d\n", i);
		i = i + 2;
	}*/
	int x = 0;
	while (x <= 100)
	{
		if (1 == x % 2)
		{
			printf("%d\n", x);
		}
		x++;
	}
	return 0;
}