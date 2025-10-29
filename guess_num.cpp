// numgames.cpp
#include <ctime>    // 用于 time()
#include <iostream>
#include <cstdlib>  // 用于 rand() 和 srand()
//#include <windows.h>


// 函数：生成一个随机数（1-100）
int generateRandomNumber() {
    return rand() % 100 + 1;
}

// 主函数
int main() {
    //SetConsoleOutputCP(CP_UTF8);
    // 初始化随机数种子
    srand(time(0));

    // 生成目标数字
    int target = generateRandomNumber();
    int guess = 0;
    int attempts = 0;

    std::cout << "🎮 欢迎来到猜数字游戏！\n";
    std::cout << "我已经想了一个 1 到 100 之间的数字，你能猜出来吗？\n";

    // 循环直到猜对
    while (guess != target) {
        std::cout << "请输入你的猜测: ";
        std::cin >> guess;
        attempts++;

        if (guess < target) {
            std::cout << "太小了，再试一次！\n";
        } else if (guess > target) {
            std::cout << "太大了，再试一次！\n";
        }
    }

    // 猜对后输出结果
    std::cout << "🎉 恭喜你猜对了！数字是 " << target << "。\n";
    std::cout << "你一共猜了 " << attempts << " 次。\n";

    return 0;
}