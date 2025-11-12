#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
//int fib(n)
//{
//	int a = 1;
//	int b = 1;
//	int c = 1;
//	while (n >= 3)
//	{
//		c = a + b;
//		a = b;
//		b = c;
//		n--;
//	}
//	return c;
//}
//
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	int ret = fib(n);
//	printf("%d", ret);
//	return 0;
// }
//int main()
//{
//	int arr[3][4] = { {1,2,5},{1,23,4,5},{2,5,64} };
//	int i = 0;
//	int j = 0;
//	for (i = 0;i < 3;i++)
//	{
//		for (j = 0; j < 4; j++)
//		{
//			printf("%d ", arr[i][j]);
//		}
//		printf("\n");
//	}
//	return 0;
//}

int n = 0;
int main(void)
{
    scanf("%d", &n);
    int i = 0;
    int sum = 0;
    for (i = 0; i <= n; i++)
    {
        sum = sum + i;
    }

    printf("%d\n", sum);
    return 0;
}




