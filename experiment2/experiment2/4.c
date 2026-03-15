#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int computer, user;

    // 初始化随机数种子
    srand((unsigned int)time(NULL));

    printf("=== 猜拳游戏 ===\n");
    printf("请出拳：0-石头, 1-剪刀, 2-布\n");
    printf("你的选择：");
    scanf("%d", &user);

    // 电脑随机出拳 (0-石头, 1-剪刀, 2-布)
    computer = rand() % 3;

    // 显示双方出拳
    printf("\n比赛结果：\n");
    printf("电脑出：");
    switch (computer)
    {
    case 0: printf("石头\n"); break;
    case 1: printf("剪刀\n"); break;
    case 2: printf("布\n"); break;
    }

    printf("你出：");
    switch (user)
    {
    case 0: printf("石头\n"); break;
    case 1: printf("剪刀\n"); break;
    case 2: printf("布\n"); break;
    default: printf("无效选择\n"); break;
    }

    // 判断胜负
    printf("\n比赛结果：");
    if (user < 0 || user > 2)
    {
        printf("输入无效！\n");
    }
    else if (computer == user)
    {
        printf("平局！\n");
    }
    else if ((computer == 0 && user == 1) ||  // 石头 vs 剪刀
        (computer == 1 && user == 2) ||  // 剪刀 vs 布
        (computer == 2 && user == 0))     // 布 vs 石头
    {
        printf("电脑赢！\n");
    }
    else
    {
        printf("你赢！\n");
    }

    return 0;
}