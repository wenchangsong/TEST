#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

//int a, b;
//
//
//int main()
//{
//	scanf("%d %d",&a,&b);
//	printf("%d\n", a+b);
//	printf("%d\n", b);
//
// 	return 0;
//}

struct stu
{
	char name[20];
	int age;
	char sex[10];
	char tele[12];
};

void print(struct stu* a)
{
	printf("%s %d %s %s\n", a->name, a->age, a->sex, a->tele);
}
int main()
{
	struct stu s = {"zhangsan",20,"man","10086"};
	print(&s);
	return 0;
}
