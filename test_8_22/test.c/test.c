#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
#include <string.h>
//int main()
//{
//	char password[20] = { 0 };
//	printf("«Î ‰»Î√‹¬Î:");
//	scanf("%s",password);
//	printf("plesa check:");
//	int ch = 0;
//	while ((ch = getchar()) != '\n')
//	{
//		;
//	}
//	int ret = getchar();
//	if ('Y' == ret)
//	{
//		printf("yes");
//	}
//	else
//	{
//		printf("no");
//	}
//	return 0;
//}
// 
//int JIE(int n)
//{
//	int i = 1;
//	
//	int ret = 1;
//	
//	for (i = 1; i <= n; i++)
//	{
//		ret = ret * i;
//	}
//	return ret;
//}
//
//int main()
//{
//	int i = 1;
//	int n = 0;
//	int sum = 0;
//	scanf("%d",&n);
//	while (i <= n)
//	{
//		sum += JIE(i);
//		i++;
//	}
//	printf("%d",sum);
//	return 0;
//}
int main()
{
	char arr1[] = "abcdef";
	char arr2[] = "######";

	int left = 0;
	int right = strlen(arr2) - 1;

	while (left <= right)
	{
		arr2[left] = arr1[left];
		arr2[right] = arr1[right];
		printf("%s\n", arr2);
		Sleep(1000);
		left++;
		right--;
	}
	return 0;
}


































































