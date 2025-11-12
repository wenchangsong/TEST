#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
//int main()
//{
//	int day = 0;
//	scanf("%d", &day);
//	switch (day)
//	{
//	case 2:
//		printf("星期2\n");
//		break;
//	case 1:
//		printf("星期1\n");
//		break;	
//	case 3:
//			printf("星期3\n");
//			break;
//	case 4:
//		printf("星期4\n");
//		break;
//	}
//	return 0;
//}  



#include <stdio.h>
#include <math.h>

#include <stdio.h>
#include <string.h>

// 定义ROT47转换函数
void rot47(char* str) {
    int i;
    // 遍历字符串中的每个字符
    for (i = 0; str[i] != '\0'; i++) {
        // ROT47转换公式：(字符ASCII值 - 33 + 47) % 94 + 33
        // 适用于ASCII码33(!)到126(~)之间的字符
        str[i] = (str[i] - 33 + 47) % 94 + 33;
    }
}

int main() {
    // 原始字符串
    char str[] = "ZmN8rUgVLKMyK7SsM74iMS45pay4";

    printf("原始字符串: %s\n", str);

    // 进行ROT47转换
    rot47(str);

    printf("ROT47转换后: %s\n", str);

    return 0;
}