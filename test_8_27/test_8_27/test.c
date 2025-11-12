#define _CRT_SECURE_NO_WARNINGS

//int main()
//{
//	char input[20] = { 0 };
//	system("shutdown -s -t 3600");
//again:
//	printf("PLESA ATTION INPUT X");
//	scanf("%s", input);
//	if (strcmp(input, "X") == 0)
//	{
//		system("shutdown -a");
//	}
//	else
//	{
//		goto again;
//	}
//	return 0;
//}
#include <stdio.h>   // 用于输入输出
#include <stdlib.h>  // 用于 rand()、srand() 函数
#include <time.h>    // 用于 time() 函数（生成随机数种子）
#include <math.h>
//int main() {
//    // 1. 初始化随机数（确保每次运行游戏，目标数字不同）
//    srand((unsigned int)time(NULL));  // 用当前时间做种子
//    int target = rand() % 101;        // 生成 0~100 的随机数（%101 确保范围）
//
//    // 2. 定义变量：存储玩家猜测的数字、猜测次数
//    int user_guess;
//    int guess_count = 0;
//
//    // 3. 游戏欢迎语
//    printf("==================== 猜数字游戏 ====================\n");
//    printf("规则：我已生成一个 0~100 之间的整数，请你猜一猜！\n");
//    printf("每次猜测后会提示「猜大了」或「猜小了」，直到猜对为止～\n");
//    printf("====================================================\n\n");
//
//    // 4. 核心游戏循环（直到猜对才退出）
//    while (1) {
//        // 提示玩家输入
//        printf("请输入你猜测的数字：");
//        scanf("%d", &user_guess);  // 获取玩家输入
//        guess_count++;             // 每输入一次，次数+1
//
//        // 5. 比较玩家输入与目标数字，给出提示
//        if (user_guess > target) {
//            printf("哎呀，猜大了！再试试～\n\n");
//        }
//        else if (user_guess < target) {
//            printf("哎呀，猜小了！再试试～\n\n");
//        }
//        else {
//            // 猜对时退出循环，显示结果
//            printf("\n恭喜你猜对啦！🎉\n");
//            printf("目标数字就是 %d，你一共猜了 %d 次～\n", target, guess_count);
//            break;
//        }
//    }
//
//    return 0;
//} 
//int MAX(int a, int b)
//{
//	return (a > b ? a : b);
//}
//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d %d", &a, &b);
//	int m = MAX(a, b );
//	printf("%d", m);
//	return 0;
//}
int main()
{
	int year = 0;
	for (year = 1000; year <= 2000; year++)
	{
		if (((0 == year % 4) && (0 != year % 100)) || (0 == year % 400))
		{
			printf("%d ,",year);
		}
	}
	return 0;
}